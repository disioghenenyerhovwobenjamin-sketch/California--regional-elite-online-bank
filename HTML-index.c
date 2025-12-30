<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>California Regional Bank | Quantum Banking</title>
    <link rel="stylesheet" href="https://cdnjs.cloudflare.com/ajax/libs/font-awesome/6.4.0/css/all.min.css">
    <style>
        * {
            margin: 0;
            padding: 0;
            box-sizing: border-box;
            font-family: 'Segoe UI', system-ui, sans-serif;
        }

        :root {
            --primary-blue: #1a237e;
            --dark-blue: #0d1b36;
            --accent-blue: #2962ff;
            --accent-green: #00c853;
            --accent-gold: #ffd700;
            --danger: #d32f2f;
            --warning: #ff9800;
            --light-gray: #f5f7fa;
            --medium-gray: #78909c;
            --dark-gray: #37474f;
            --shadow: 0 4px 12px rgba(0, 0, 0, 0.08);
            --radius: 12px;
            --transition: all 0.3s ease;
        }

        body {
            background-color: var(--light-gray);
            color: var(--dark-gray);
            line-height: 1.6;
            min-height: 100vh;
        }

        /* Loading Screen */
        #loading-screen {
            position: fixed;
            top: 0;
            left: 0;
            width: 100%;
            height: 100%;
            background-color: var(--dark-blue);
            color: white;
            display: flex;
            flex-direction: column;
            justify-content: center;
            align-items: center;
            z-index: 9999;
        }

        #loading-screen.hidden {
            display: none;
        }

        .quantum-loader {
            width: 60px;
            height: 60px;
            border: 4px solid rgba(255, 255, 255, 0.1);
            border-top-color: var(--accent-blue);
            border-radius: 50%;
            animation: spin 1s linear infinite;
            margin-bottom: 20px;
        }

        @keyframes spin {
            to { transform: rotate(360deg); }
        }

        /* Login Page */
        #login-page {
            min-height: 100vh;
            display: flex;
            align-items: center;
            justify-content: center;
            padding: 20px;
            background: linear-gradient(135deg, var(--dark-blue) 0%, var(--primary-blue) 100%);
        }

        .login-container {
            width: 100%;
            max-width: 1200px;
            display: flex;
            background: white;
            border-radius: var(--radius);
            overflow: hidden;
            box-shadow: 0 20px 60px rgba(0, 0, 0, 0.3);
            min-height: 700px;
        }

        .login-left {
            flex: 1;
            background: linear-gradient(135deg, var(--dark-blue) 0%, var(--primary-blue) 100%);
            color: white;
            padding: 50px;
            display: flex;
            flex-direction: column;
            justify-content: center;
        }

        .login-right {
            flex: 1.2;
            padding: 50px;
            display: flex;
            flex-direction: column;
            justify-content: center;
        }

        .bank-logo {
            display: flex;
            align-items: center;
            gap: 15px;
            margin-bottom: 40px;
        }

        .bank-logo i {
            font-size: 3rem;
            color: var(--accent-gold);
        }

        .bank-logo h1 {
            font-size: 1.8rem;
            font-weight: 600;
        }

        .login-features {
            list-style: none;
            margin-top: 40px;
        }

        .login-features li {
            display: flex;
            align-items: center;
            gap: 15px;
            margin-bottom: 25px;
            font-size: 1.1rem;
        }

        .login-features i {
            color: var(--accent-gold);
            font-size: 1.5rem;
        }

        .login-form-container {
            width: 100%;
            max-width: 450px;
            margin: 0 auto;
        }

        .login-step {
            display: none;
        }

        .login-step.active {
            display: block;
        }

        .login-step h2 {
            font-size: 2rem;
            margin-bottom: 10px;
            color: var(--dark-blue);
        }

        .login-step p {
            color: var(--medium-gray);
            margin-bottom: 30px;
        }

        .form-group {
            margin-bottom: 25px;
        }

        .form-group label {
            display: block;
            margin-bottom: 8px;
            font-weight: 600;
            color: var(--dark-gray);
        }

        .input-with-icon {
            position: relative;
        }

        .input-with-icon input, .input-with-icon select {
            width: 100%;
            padding: 15px 45px 15px 15px;
            border: 2px solid #e0e0e0;
            border-radius: var(--radius);
            font-size: 1rem;
            transition: var(--transition);
        }

        .input-with-icon input:focus, .input-with-icon select:focus {
            border-color: var(--accent-blue);
            outline: none;
            box-shadow: 0 0 0 3px rgba(41, 98, 255, 0.1);
        }

        .input-icon {
            position: absolute;
            right: 15px;
            top: 50%;
            transform: translateY(-50%);
            background: none;
            border: none;
            color: var(--medium-gray);
            cursor: pointer;
            font-size: 1.1rem;
        }

        .otp-container {
            display: flex;
            gap: 10px;
            margin-bottom: 30px;
        }

        .otp-input-8 {
            width: 50px;
            height: 60px;
            text-align: center;
            font-size: 1.5rem;
            font-weight: 600;
            border: 2px solid #e0e0e0;
            border-radius: var(--radius);
            transition: var(--transition);
        }

        .otp-input-8:focus {
            border-color: var(--accent-blue);
            outline: none;
            box-shadow: 0 0 0 3px rgba(41, 98, 255, 0.1);
        }

        .btn {
            padding: 15px 30px;
            border: none;
            border-radius: var(--radius);
            font-size: 1rem;
            font-weight: 600;
            cursor: pointer;
            transition: var(--transition);
            display: inline-flex;
            align-items: center;
            justify-content: center;
            gap: 10px;
        }

        .btn-primary {
            background-color: var(--primary-blue);
            color: white;
        }

        .btn-primary:hover {
            background-color: var(--accent-blue);
            transform: translateY(-2px);
            box-shadow: var(--shadow);
        }

        .btn-secondary {
            background-color: var(--light-gray);
            color: var(--dark-gray);
            border: 2px solid #e0e0e0;
        }

        .btn-secondary:hover {
            background-color: #e0e0e0;
        }

        .btn-block {
            width: 100%;
        }

        .btn-outline-primary {
            background: transparent;
            color: var(--primary-blue);
            border: 2px solid var(--primary-blue);
        }

        .btn-outline-primary:hover {
            background-color: var(--primary-blue);
            color: white;
        }

        .login-links {
            margin-top: 30px;
            text-align: center;
        }

        .login-links a {
            color: var(--accent-blue);
            text-decoration: none;
            font-weight: 500;
        }

        .login-links a:hover {
            text-decoration: underline;
        }

        .login-links p {
            margin: 10px 0;
        }

        .alert-container {
            position: fixed;
            top: 20px;
            right: 20px;
            z-index: 1000;
            max-width: 400px;
        }

        .alert {
            padding: 15px;
            border-radius: var(--radius);
            margin-bottom: 10px;
            animation: slideInRight 0.3s ease;
            display: flex;
            align-items: center;
            gap: 15px;
            background: white;
            box-shadow: var(--shadow);
        }

        .alert-success {
            border-left: 4px solid var(--accent-green);
        }

        .alert-error {
            border-left: 4px solid var(--danger);
        }

        .alert-info {
            border-left: 4px solid var(--accent-blue);
        }

        .alert-warning {
            border-left: 4px solid var(--warning);
        }

        @keyframes slideInRight {
            from {
                transform: translateX(100%);
                opacity: 0;
            }
            to {
                transform: translateX(0);
                opacity: 1;
            }
        }

        /* Banking Platform */
        #banking-platform {
            display: none;
            min-height: 100vh;
        }

        .bank-header {
            background: linear-gradient(135deg, var(--dark-blue) 0%, var(--primary-blue) 100%);
            color: white;
            padding: 20px 40px;
            display: flex;
            justify-content: space-between;
            align-items: center;
            box-shadow: 0 2px 10px rgba(0, 0, 0, 0.1);
        }

        .bank-nav {
            display: flex;
            align-items: center;
            gap: 40px;
        }

        .nav-menu {
            display: flex;
            gap: 25px;
            list-style: none;
        }

        .nav-menu a {
            color: rgba(255, 255, 255, 0.9);
            text-decoration: none;
            font-weight: 500;
            padding: 8px 15px;
            border-radius: 6px;
            transition: var(--transition);
        }

        .nav-menu a:hover, .nav-menu a.active {
            color: white;
            background-color: rgba(255, 255, 255, 0.1);
        }

        .user-info {
            display: flex;
            align-items: center;
            gap: 15px;
        }

        .user-avatar {
            width: 40px;
            height: 40px;
            background-color: var(--accent-gold);
            border-radius: 50%;
            display: flex;
            align-items: center;
            justify-content: center;
            font-weight: 600;
        }

        .mobile-menu-btn {
            display: none;
            background: none;
            border: none;
            color: white;
            font-size: 1.5rem;
            cursor: pointer;
        }

        .main-content {
            padding: 30px;
            max-width: 1400px;
            margin: 0 auto;
        }

        .page {
            display: none;
        }

        .page.active {
            display: block;
            animation: fadeIn 0.5s ease;
        }

        @keyframes fadeIn {
            from { opacity: 0; }
            to { opacity: 1; }
        }

        .dashboard-grid {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(300px, 1fr));
            gap: 30px;
            margin-top: 30px;
        }

        .card {
            background: white;
            border-radius: var(--radius);
            padding: 25px;
            box-shadow: var(--shadow);
            transition: var(--transition);
        }

        .card:hover {
            transform: translateY(-5px);
            box-shadow: 0 10px 30px rgba(0, 0, 0, 0.15);
        }

        .account-card {
            border-top: 5px solid var(--accent-blue);
        }

        .account-header {
            display: flex;
            justify-content: space-between;
            align-items: center;
            margin-bottom: 20px;
        }

        .account-balance {
            font-size: 2.5rem;
            font-weight: 700;
            color: var(--dark-blue);
            margin: 10px 0;
        }

        .account-actions {
            display: flex;
            gap: 10px;
            margin-top: 20px;
        }

        .quick-actions {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(120px, 1fr));
            gap: 15px;
            margin-top: 30px;
        }

        .quick-action-btn {
            display: flex;
            flex-direction: column;
            align-items: center;
            gap: 10px;
            padding: 20px;
            background: white;
            border-radius: var(--radius);
            border: none;
            cursor: pointer;
            transition: var(--transition);
        }

        .quick-action-btn:hover {
            background-color: var(--light-gray);
            transform: translateY(-3px);
        }

        .quick-action-btn i {
            font-size: 2rem;
            color: var(--accent-blue);
        }

        .transaction-item {
            display: flex;
            justify-content: space-between;
            align-items: center;
            padding: 15px;
            border-bottom: 1px solid #eee;
            cursor: pointer;
            transition: var(--transition);
        }

        .transaction-item:hover {
            background-color: var(--light-gray);
        }

        .transaction-amount {
            font-weight: 600;
            font-size: 1.1rem;
        }

        .transaction-amount.positive {
            color: var(--accent-green);
        }

        .transaction-amount.negative {
            color: var(--danger);
        }

        .status-completed {
            color: var(--accent-green);
            background-color: rgba(0, 200, 83, 0.1);
            padding: 3px 10px;
            border-radius: 20px;
            font-size: 0.85rem;
        }

        .status-processing {
            color: var(--warning);
            background-color: rgba(255, 152, 0, 0.1);
            padding: 3px 10px;
            border-radius: 20px;
            font-size: 0.85rem;
        }

        /* Modal */
        .modal {
            position: fixed;
            top: 0;
            left: 0;
            width: 100%;
            height: 100%;
            background-color: rgba(0, 0, 0, 0.5);
            display: none;
            justify-content: center;
            align-items: center;
            z-index: 1000;
            padding: 20px;
        }

        .modal.active {
            display: flex;
            animation: fadeIn 0.3s ease;
        }

        .modal-content {
            background: white;
            border-radius: var(--radius);
            padding: 30px;
            max-width: 600px;
            width: 100%;
            max-height: 90vh;
            overflow-y: auto;
            box-shadow: 0 20px 60px rgba(0, 0, 0, 0.3);
        }

        .modal-header {
            display: flex;
            justify-content: space-between;
            align-items: center;
            margin-bottom: 25px;
        }

        .modal-close {
            background: none;
            border: none;
            font-size: 2rem;
            color: var(--medium-gray);
            cursor: pointer;
            padding: 0;
            line-height: 1;
        }

        .modal-close:hover {
            color: var(--danger);
        }

        /* Fund Accounts */
        .fund-account-section {
            margin-bottom: 30px;
        }

        .transfer-options {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(200px, 1fr));
            gap: 20px;
            margin-bottom: 30px;
        }

        .transfer-option {
            padding: 25px;
            background: white;
            border: 2px solid #e0e0e0;
            border-radius: var(--radius);
            cursor: pointer;
            transition: var(--transition);
            text-align: center;
        }

        .transfer-option:hover {
            border-color: var(--accent-blue);
            transform: translateY(-3px);
        }

        .transfer-option.active {
            border-color: var(--accent-blue);
            background-color: rgba(41, 98, 255, 0.05);
        }

        .transfer-option i {
            font-size: 2.5rem;
            color: var(--accent-blue);
            margin-bottom: 15px;
        }

        /* Crypto */
        .crypto-grid {
            display: grid;
            grid-template-columns: repeat(auto-fill, minmax(280px, 1fr));
            gap: 25px;
            margin-top: 30px;
        }

        .crypto-card {
            background: white;
            border-radius: var(--radius);
            padding: 25px;
            box-shadow: var(--shadow);
            transition: var(--transition);
        }

        .crypto-card:hover {
            transform: translateY(-5px);
            box-shadow: 0 15px 40px rgba(0, 0, 0, 0.15);
        }

        .crypto-header {
            display: flex;
            align-items: center;
            gap: 15px;
            margin-bottom: 20px;
        }

        .crypto-icon {
            font-size: 2.5rem;
            color: #f7931a;
        }

        .crypto-price {
            font-size: 1.8rem;
            font-weight: 700;
            color: var(--dark-blue);
            margin-bottom: 15px;
        }

        /* Settings */
        .settings-container {
            display: grid;
            grid-template-columns: 250px 1fr;
            gap: 40px;
            margin-top: 30px;
        }

        .settings-menu {
            background: white;
            border-radius: var(--radius);
            padding: 20px;
            box-shadow: var(--shadow);
        }

        .settings-menu-item {
            padding: 15px;
            border-radius: var(--radius);
            cursor: pointer;
            transition: var(--transition);
            display: flex;
            align-items: center;
            gap: 15px;
            margin-bottom: 10px;
        }

        .settings-menu-item:hover, .settings-menu-item.active {
            background-color: rgba(41, 98, 255, 0.1);
            color: var(--accent-blue);
        }

        .settings-section {
            display: none;
            animation: fadeIn 0.5s ease;
        }

        .settings-section.active {
            display: block;
        }

        .badge {
            padding: 5px 15px;
            border-radius: 20px;
            font-size: 0.85rem;
            font-weight: 600;
        }

        .badge-success {
            background-color: rgba(0, 200, 83, 0.1);
            color: var(--accent-green);
        }

        .badge-danger {
            background-color: rgba(211, 47, 47, 0.1);
            color: var(--danger);
        }

        /* Hidden class */
        .hidden {
            display: none !important;
        }

        /* Responsive Design */
        @media (max-width: 1024px) {
            .login-container {
                flex-direction: column;
                max-width: 500px;
                min-height: auto;
            }
            
            .login-left, .login-right {
                padding: 40px;
            }
            
            .login-left {
                order: 2;
            }
            
            .login-right {
                order: 1;
            }
        }

        @media (max-width: 768px) {
            .bank-header {
                padding: 15px 20px;
            }
            
            .mobile-menu-btn {
                display: block;
            }
            
            .nav-menu {
                position: fixed;
                top: 70px;
                left: 0;
                width: 100%;
                background-color: var(--dark-blue);
                flex-direction: column;
                padding: 20px;
                display: none;
                z-index: 100;
                box-shadow: 0 10px 30px rgba(0, 0, 0, 0.2);
            }
            
            .nav-menu.active {
                display: flex;
            }
            
            .main-content {
                padding: 20px;
            }
            
            .settings-container {
                grid-template-columns: 1fr;
            }
            
            .account-balance {
                font-size: 2rem;
            }
            
            .dashboard-grid {
                grid-template-columns: 1fr;
                gap: 20px;
            }
            
            .modal-content {
                padding: 20px;
            }
        }

        @media (max-width: 480px) {
            .login-left, .login-right {
                padding: 30px 20px;
            }
            
            .bank-logo h1 {
                font-size: 1.5rem;
            }
            
            .login-step h2 {
                font-size: 1.5rem;
            }
            
            .otp-input-8 {
                width: 40px;
                height: 50px;
            }
        }
    </style>
</head>
<body>
    <!-- Loading Screen -->
    <div id="loading-screen">
        <div class="quantum-loader"></div>
        <h2 style="margin-bottom: 10px; font-weight: 600;">Quantum Banking System</h2>
        <p style="color: rgba(255, 255, 255, 0.8); text-align: center; max-width: 400px;">
            Initializing secure connection to California Regional Bank<br>
            Loading elite banking dashboard...
        </p>
    </div>

    <!-- Login Page -->
    <div id="login-page">
        <div class="login-container">
            <div class="login-left">
                <div class="bank-logo">
                    <i class="fas fa-university"></i>
                    <h1>California Regional Bank</h1>
                </div>
                <h2 style="font-size: 2.5rem; margin-bottom: 20px; line-height: 1.2;">Quantum Elite Banking</h2>
                <p style="color: rgba(255, 255, 255, 0.9); margin-bottom: 30px;">
                    Welcome to the most secure private banking platform. 
                    Your assets are protected by quantum encryption technology.
                </p>
                
                <ul class="login-features">
                    <li>
                        <i class="fas fa-shield-alt"></i>
                        <div>
                            <strong>Quantum Encryption</strong>
                            <div style="color: rgba(255, 255, 255, 0.8);">256-bit end-to-end security</div>
                        </div>
                    </li>
                    <li>
                        <i class="fas fa-globe-americas"></i>
                        <div>
                            <strong>Global Access</strong>
                            <div style="color: rgba(255, 255, 255, 0.8);">Manage funds anywhere, anytime</div>
                        </div>
                    </li>
                    <li>
                        <i class="fas fa-coins"></i>
                        <div>
                            <strong>Multi-Currency</strong>
                            <div style="color: rgba(255, 255, 255, 0.8);">USD, EUR, GBP, and cryptocurrency</div>
                        </div>
                    </li>
                    <li>
                        <i class="fas fa-user-shield"></i>
                        <div>
                            <strong>Elite Tier Client</strong>
                            <div style="color: rgba(255, 255, 255, 0.8);">Priority support & exclusive features</div>
                        </div>
                    </li>
                </ul>
            </div>
            
            <div class="login-right">
                <div class="login-form-container">
                    <div id="login-step-1" class="login-step active">
                        <h2>Quantum Secure Login</h2>
                        <p>Enter your Quantum ID and Encryption Key to access your elite banking dashboard.</p>
                        
                        <form id="login-form">
                            <div class="form-group">
                                <label for="username">Quantum ID / Email</label>
                                <input type="text" id="username" placeholder="Enter your Quantum ID or Email" required>
                            </div>
                            
                            <div class="form-group">
                                <label for="password">Encryption Key</label>
                                <div class="input-with-icon">
                                    <input type="password" id="password" placeholder="Enter your password" required>
                                    <button type="button" id="toggle-password" class="input-icon">
                                        <i class="fas fa-eye"></i>
                                    </button>
                                </div>
                            </div>
                            
                            <button type="submit" class="btn btn-primary btn-block">
                                <i class="fas fa-sign-in-alt"></i> Quantum Authentication
                            </button>
                        </form>
                        
                        <div class="login-links">
                            <p>
                                <a href="#" id="create-new-account-link">
                                    <i class="fas fa-plus-circle"></i> Create New Account
                                </a>
                            </p>
                            <p style="color: var(--medium-gray); font-size: 0.9rem;">
                                For authorized representatives only
                            </p>
                        </div>
                    </div>
                    
                    <div id="login-step-2" class="login-step">
                        <h2>Quantum Token Verification</h2>
                        <p>Enter the 8-digit quantum token sent to your secure email for multi-factor authentication.</p>
                        
                        <div class="form-group">
                            <label>8-Digit Quantum Token</label>
                            <div class="otp-container">
                                <input type="text" class="otp-input-8" maxlength="1" inputmode="numeric" pattern="[0-9]*">
                                <input type="text" class="otp-input-8" maxlength="1" inputmode="numeric" pattern="[0-9]*">
                                <input type="text" class="otp-input-8" maxlength="1" inputmode="numeric" pattern="[0-9]*">
                                <input type="text" class="otp-input-8" maxlength="1" inputmode="numeric" pattern="[0-9]*">
                                <input type="text" class="otp-input-8" maxlength="1" inputmode="numeric" pattern="[0-9]*">
                                <input type="text" class="otp-input-8" maxlength="1" inputmode="numeric" pattern="[0-9]*">
                                <input type="text" class="otp-input-8" maxlength="1" inputmode="numeric" pattern="[0-9]*">
                                <input type="text" class="otp-input-8" maxlength="1" inputmode="numeric" pattern="[0-9]*">
                            </div>
                        </div>
                        
                        <button id="verify-otp-btn" class="btn btn-primary btn-block">
                            <i class="fas fa-shield-alt"></i> Verify & Access Dashboard
                        </button>
                        
                        <div class="login-links" style="margin-top: 30px;">
                            <p>
                                <a href="#" id="resend-otp">
                                    <i class="fas fa-redo"></i> Resend Quantum Token
                                </a>
                            </p>
                            <p>
                                <a href="#" id="back-to-login">
                                    <i class="fas fa-arrow-left"></i> Back to Login
                                </a>
                            </p>
                        </div>
                    </div>
                </div>
            </div>
        </div>
    </div>

    <!-- Banking Platform -->
    <div id="banking-platform">
        <header class="bank-header">
            <div class="bank-logo" style="margin-bottom: 0;">
                <i class="fas fa-university"></i>
                <h1 style="color: white;">California Regional Bank</h1>
            </div>
            
            <nav class="bank-nav">
                <button id="mobile-menu-btn" class="mobile-menu-btn">
                    <i class="fas fa-bars"></i>
                </button>
                
                <ul id="nav-menu" class="nav-menu">
                    <li><a href="#" data-page="dashboard" class="active">Dashboard</a></li>
                    <li><a href="#" data-page="transfer">Transfer</a></li>
                    <li><a href="#" data-page="crypto">Cryptocurrency</a></li>
                    <li><a href="#" data-page="fund-accounts">Fund Accounts</a></li>
                    <li><a href="#" data-page="settings">Settings</a></li>
                </ul>
                
                <div class="user-info">
                    <div class="user-avatar">AD</div>
                    <div>
                        <div style="font-weight: 600;">Albert Dawson</div>
                        <div style="font-size: 0.85rem; opacity: 0.9;">Elite Tier Client</div>
                    </div>
                    <button id="logout-btn" class="btn btn-secondary" style="padding: 8px 15px;">
                        <i class="fas fa-sign-out-alt"></i>
                    </button>
                </div>
            </nav>
        </header>
        
        <main class="main-content">
            <!-- Dashboard Page -->
            <div id="dashboard-page" class="page active">
                <h2>Welcome back, <span style="color: var(--accent-blue);">Albert</span></h2>
                <p style="color: var(--medium-gray); margin-bottom: 20px;">
                    <i class="fas fa-calendar"></i> <span id="current-date"></span>
                </p>
                
                <div class="dashboard-grid">
                    <!-- Checking Account -->
                    <div class="card account-card">
                        <div class="account-header">
                            <h3><i class="fas fa-credit-card"></i> Checking Account</h3>
                            <div style="color: var(--medium-gray);">•••• 4582</div>
                        </div>
                        <div class="account-balance" id="checking-balance">$32,402,569.25</div>
                        <div style="color: var(--medium-gray); margin-bottom: 15px;">Available Balance</div>
                        
                        <div class="account-actions">
                            <button class="btn btn-primary" data-page="transfer">
                                <i class="fas fa-exchange-alt"></i> Transfer
                            </button>
                            <button class="btn btn-secondary">
                                <i class="fas fa-history"></i> History
                            </button>
                        </div>
                    </div>
                    
                    <!-- Savings Account -->
                    <div class="card account-card">
                        <div class="account-header">
                            <h3><i class="fas fa-piggy-bank"></i> Savings Account</h3>
                            <div style="color: var(--medium-gray);">•••• 7913</div>
                        </div>
                        <div class="account-balance" id="savings-balance">$12,500,000.00</div>
                        <div style="color: var(--medium-gray); margin-bottom: 15px;">High-Yield Savings (2.5% APY)</div>
                        
                        <div class="account-actions">
                            <button class="btn btn-primary" data-page="transfer">
                                <i class="fas fa-plus"></i> Add Funds
                            </button>
                            <button class="btn btn-secondary">
                                <i class="fas fa-chart-line"></i> Growth
                            </button>
                        </div>
                    </div>
                    
                    <!-- Crypto Account -->
                    <div class="card account-card">
                        <div class="account-header">
                            <h3><i class="fab fa-bitcoin"></i> Cryptocurrency</h3>
                            <div style="color: var(--medium-gray);">Digital Assets</div>
                        </div>
                        <div class="account-balance" id="crypto-balance">$187,425.50</div>
                        <div style="color: var(--medium-gray); margin-bottom: 15px;">BTC, ETH, USDT, XRP, ADA</div>
                        
                        <div class="account-actions">
                            <button class="btn btn-primary" data-page="crypto">
                                <i class="fas fa-coins"></i> Trade
                            </button>
                            <button class="btn btn-secondary">
                                <i class="fas fa-wallet"></i> Wallet
                            </button>
                        </div>
                    </div>
                </div>
                
                <!-- Quick Actions -->
                <div class="card" style="margin-top: 30px;">
                    <h3>Quick Actions</h3>
                    <div class="quick-actions">
                        <button class="quick-action-btn" data-page="transfer">
                            <i class="fas fa-exchange-alt"></i>
                            <span>Send Money</span>
                        </button>
                        <button class="quick-action-btn" data-page="fund-accounts">
                            <i class="fas fa-user-plus"></i>
                            <span>Fund Account</span>
                        </button>
                        <button class="quick-action-btn" data-page="crypto">
                            <i class="fab fa-bitcoin"></i>
                            <span>Buy Crypto</span>
                        </button>
                        <button class="quick-action-btn">
                            <i class="fas fa-file-invoice-dollar"></i>
                            <span>Pay Bills</span>
                        </button>
                        <button class="quick-action-btn">
                            <i class="fas fa-chart-pie"></i>
                            <span>Invest</span>
                        </button>
                        <button class="quick-action-btn" data-page="settings">
                            <i class="fas fa-cog"></i>
                            <span>Settings</span>
                        </button>
                    </div>
                </div>
                
                <!-- Recent Transactions -->
                <div class="card" style="margin-top: 30px;">
                    <div style="display: flex; justify-content: space-between; align-items: center; margin-bottom: 20px;">
                        <h3>Recent Transactions</h3>
                        <button id="view-all-transactions" class="btn btn-outline-primary" data-page="transfer">
                            View All <i class="fas fa-arrow-right"></i>
                        </button>
                    </div>
                    
                    <div id="recent-transactions-list">
                        <!-- Transactions will be loaded here -->
                    </div>
                </div>
            </div>
            
            <!-- Transfer Page -->
            <div id="transfer-page" class="page">
                <h2>Transfer Funds</h2>
                <p style="color: var(--medium-gray); margin-bottom: 30px;">
                    Securely transfer funds domestically or internationally
                </p>
                
                <div class="transfer-options">
                    <div class="transfer-option active" data-type="domestic">
                        <i class="fas fa-landmark"></i>
                        <h4>Domestic Transfer</h4>
                        <p>Send money to other US banks</p>
                    </div>
                    <div class="transfer-option" data-type="international">
                        <i class="fas fa-globe-americas"></i>
                        <h4>International Wire</h4>
                        <p>Send money worldwide</p>
                    </div>
                    <div class="transfer-option" data-type="zelle">
                        <i class="fas fa-bolt"></i>
                        <h4>Zelle®</h4>
                        <p>Send to anyone instantly</p>
                    </div>
                </div>
                
                <!-- Domestic Transfer Form -->
                <div id="domestic-transfer-form" class="fund-account-section">
                    <div class="card">
                        <h3 style="margin-bottom: 20px;">Domestic Bank Transfer</h3>
                        
                        <div style="display: grid; grid-template-columns: 1fr 1fr; gap: 20px; margin-bottom: 20px;">
                            <div class="form-group">
                                <label>From Account</label>
                                <select id="from-account-domestic" class="input-with-icon" style="padding: 12px; width: 100%; border: 2px solid #e0e0e0; border-radius: var(--radius);">
                                    <option value="checking">Checking Account</option>
                                    <option value="savings">Savings Account</option>
                                </select>
                            </div>
                            <div class="form-group">
                                <label>To Bank</label>
                                <input type="text" id="to-bank-domestic" placeholder="Bank Name" class="input-with-icon">
                            </div>
                            <div class="form-group">
                                <label>Recipient Account Number</label>
                                <input type="text" id="recipient-account-domestic" placeholder="Account Number" class="input-with-icon">
                            </div>
                            <div class="form-group">
                                <label>Amount ($)</label>
                                <input type="number" id="amount-domestic" placeholder="0.00" class="input-with-icon" min="0" step="0.01">
                            </div>
                        </div>
                        
                        <div class="form-group">
                            <label>Description</label>
                            <input type="text" id="description-domestic" placeholder="Payment for services" class="input-with-icon">
                        </div>
                        
                        <button id="send-domestic-transfer" class="btn btn-primary" style="margin-top: 20px;">
                            <i class="fas fa-paper-plane"></i> Send Transfer
                        </button>
                    </div>
                </div>
                
                <!-- International Transfer Form -->
                <div id="international-transfer-form" class="fund-account-section hidden">
                    <div class="card">
                        <h3 style="margin-bottom: 20px;">International Wire Transfer</h3>
                        
                        <div style="display: grid; grid-template-columns: 1fr 1fr; gap: 20px; margin-bottom: 20px;">
                            <div class="form-group">
                                <label>From Account</label>
                                <select id="from-account-international" class="input-with-icon" style="padding: 12px; width: 100%; border: 2px solid #e0e0e0; border-radius: var(--radius);">
                                    <option value="checking">Checking Account</option>
                                    <option value="savings">Savings Account</option>
                                </select>
                            </div>
                            <div class="form-group">
                                <label>Currency</label>
                                <select id="currency-international" class="input-with-icon" style="padding: 12px; width: 100%; border: 2px solid #e0e0e0; border-radius: var(--radius);">
                                    <option value="USD">USD ($)</option>
                                    <option value="EUR">EUR (€)</option>
                                    <option value="GBP">GBP (£)</option>
                                    <option value="JPY">JPY (¥)</option>
                                </select>
                            </div>
                            <div class="form-group">
                                <label>Amount</label>
                                <input type="number" id="amount-international" placeholder="0.00" class="input-with-icon" min="0" step="0.01">
                            </div>
                            <div class="form-group">
                                <label>Recipient Name</label>
                                <input type="text" id="recipient-name-international" placeholder="Full Name" class="input-with-icon">
                            </div>
                            <div class="form-group">
                                <label>SWIFT/BIC Code</label>
                                <input type="text" id="swift-code-international" placeholder="Bank SWIFT Code" class="input-with-icon">
                            </div>
                            <div class="form-group">
                                <label>IBAN/Account Number</label>
                                <input type="text" id="iban-international" placeholder="International Account Number" class="input-with-icon">
                            </div>
                        </div>
                        
                        <button id="send-international-transfer" class="btn btn-primary" style="margin-top: 20px;">
                            <i class="fas fa-globe"></i> Send International Wire
                        </button>
                    </div>
                </div>
                
                <!-- Zelle Transfer Form -->
                <div id="zelle-transfer-form" class="fund-account-section hidden">
                    <div class="card">
                        <h3 style="margin-bottom: 20px;">Zelle® Payment</h3>
                        
                        <div style="display: grid; grid-template-columns: 1fr 1fr; gap: 20px; margin-bottom: 20px;">
                            <div class="form-group">
                                <label>From Account</label>
                                <select id="from-account-zelle" class="input-with-icon" style="padding: 12px; width: 100%; border: 2px solid #e0e0e0; border-radius: var(--radius);">
                                    <option value="checking">Checking Account</option>
                                    <option value="savings">Savings Account</option>
                                </select>
                            </div>
                            <div class="form-group">
                                <label>Amount ($)</label>
                                <input type="number" id="amount-zelle" placeholder="0.00" class="input-with-icon" min="0" step="0.01">
                            </div>
                            <div class="form-group">
                                <label>Recipient Email or Phone</label>
                                <input type="text" id="zelle-recipient" placeholder="email@example.com or 555-123-4567" class="input-with-icon">
                            </div>
                            <div class="form-group">
                                <label>Recipient Name</label>
                                <input type="text" id="zelle-recipient-name" placeholder="Recipient's Full Name" class="input-with-icon">
                            </div>
                        </div>
                        
                        <button id="send-zelle-transfer" class="btn btn-primary" style="margin-top: 20px;">
                            <i class="fas fa-bolt"></i> Send with Zelle®
                        </button>
                    </div>
                </div>
            </div>
            
            <!-- Cryptocurrency Page -->
            <div id="crypto-page" class="page">
                <h2>Cryptocurrency Portfolio</h2>
                <p style="color: var(--medium-gray); margin-bottom: 30px;">
                    Manage your digital assets with bank-grade security
                </p>
                
                <div class="card" style="margin-bottom: 30px;">
                    <h3 style="margin-bottom: 20px;">Send Cryptocurrency</h3>
                    
                    <div style="display: grid; grid-template-columns: 1fr 1fr; gap: 20px; margin-bottom: 20px;">
                        <div class="form-group">
                            <label>Cryptocurrency</label>
                            <select id="send-crypto-coin" class="input-with-icon" style="padding: 12px; width: 100%; border: 2px solid #e0e0e0; border-radius: var(--radius);">
                                <option value="BTC">Bitcoin (BTC)</option>
                                <option value="ETH">Ethereum (ETH)</option>
                                <option value="USDT">Tether (USDT)</option>
                                <option value="XRP">Ripple (XRP)</option>
                                <option value="ADA">Cardano (ADA)</option>
                            </select>
                        </div>
                        <div class="form-group">
                            <label>Amount</label>
                            <input type="number" id="send-crypto-amount" placeholder="0.00000000" class="input-with-icon" min="0" step="0.00000001">
                        </div>
                        <div class="form-group">
                            <label>Recipient Wallet Address</label>
                            <input type="text" id="crypto-recipient" placeholder="Enter wallet address" class="input-with-icon">
                        </div>
                    </div>
                    
                    <div id="crypto-transaction-details" class="hidden" style="background-color: rgba(0, 0, 0, 0.03); padding: 20px; border-radius: var(--radius); margin-bottom: 20px;">
                        <h4 style="margin-bottom: 10px;">Transaction Details</h4>
                        <div style="display: grid; grid-template-columns: 1fr 1fr; gap: 10px;">
                            <div>Amount:</div>
                            <div><strong><span id="crypto-amount-display">0</span> <span id="crypto-symbol-display">BTC</span></strong></div>
                            <div>Network Fee:</div>
                            <div><strong>$<span id="crypto-fee-display">15.00</span></strong></div>
                            <div>Total Cost:</div>
                            <div><strong>$<span id="crypto-total-display">0.00</span></strong></div>
                        </div>
                    </div>
                    
                    <button id="send-crypto-btn" class="btn btn-primary">
                        <i class="fas fa-paper-plane"></i> Send Cryptocurrency
                    </button>
                </div>
                
                <h3 style="margin-bottom: 20px;">Your Crypto Holdings</h3>
                <div id="crypto-portfolio" class="crypto-grid">
                    <!-- Crypto portfolio will be loaded here -->
                </div>
            </div>
            
            <!-- Fund Accounts Page -->
            <div id="fund-accounts-page" class="page">
                <h2>Fund New Accounts</h2>
                <p style="color: var(--medium-gray); margin-bottom: 30px;">
                    Fund new Quantum Banking accounts for authorized users
                </p>
                
                <div class="card" style="margin-bottom: 30px;">
                    <h3 style="margin-bottom: 20px;">Fund Account Details</h3>
                    
                    <div style="display: grid; grid-template-columns: 1fr 1fr; gap: 20px; margin-bottom: 20px;">
                        <div class="form-group">
                            <label>From Account</label>
                            <select id="fund-from-account" class="input-with-icon" style="padding: 12px; width: 100%; border: 2px solid #e0e0e0; border-radius: var(--radius);">
                                <option value="checking">Checking Account</option>
                                <option value="savings">Savings Account</option>
                            </select>
                        </div>
                        <div class="form-group">
                            <label>New Account Quantum ID</label>
                            <input type="text" id="new-account-id" placeholder="Enter Quantum ID" class="input-with-icon">
                        </div>
                        <div class="form-group">
                            <label>New Account Holder Name</label>
                            <input type="text" id="new-account-name" placeholder="Full Name" class="input-with-icon">
                        </div>
                        <div class="form-group">
                            <label>Amount to Fund ($)</label>
                            <input type="number" id="fund-amount" placeholder="1000" class="input-with-icon" min="1000" step="100">
                        </div>
                    </div>
                    
                    <button id="fund-account-btn" class="btn btn-primary">
                        <i class="fas fa-dollar-sign"></i> Fund Account
                    </button>
                </div>
                
                <div class="card">
                    <h3 style="margin-bottom: 20px;">Previously Funded Accounts</h3>
                    
                    <div style="display: flex; justify-content: space-between; margin-bottom: 20px;">
                        <div style="background-color: rgba(0, 0, 0, 0.03); padding: 15px; border-radius: var(--radius); flex: 1; margin-right: 10px;">
                            <div style="font-size: 0.9rem; color: var(--medium-gray);">Total Amount Funded</div>
                            <div style="font-size: 1.8rem; font-weight: 700; color: var(--accent-green);" id="total-amount-funded">$35,000.00</div>
                        </div>
                        <div style="background-color: rgba(0, 0, 0, 0.03); padding: 15px; border-radius: var(--radius); flex: 1; margin-left: 10px;">
                            <div style="font-size: 0.9rem; color: var(--medium-gray);">Accounts Created</div>
                            <div style="font-size: 1.8rem; font-weight: 700; color: var(--accent-blue);" id="total-accounts-funded">2</div>
                        </div>
                    </div>
                    
                    <div id="funded-accounts-list">
                        <!-- Funded accounts will be loaded here -->
                    </div>
                </div>
            </div>
            
            <!-- Settings Page -->
            <div id="settings-page" class="page">
                <h2>Account Settings</h2>
                <p style="color: var(--medium-gray); margin-bottom: 30px;">
                    Manage your account preferences and security settings
                </p>
                
                <div class="settings-container">
                    <div class="settings-menu">
                        <div class="settings-menu-item active" data-section="profile">
                            <i class="fas fa-user"></i>
                            <span>Profile Information</span>
                        </div>
                        <div class="settings-menu-item" data-section="security">
                            <i class="fas fa-shield-alt"></i>
                            <span>Security Settings</span>
                        </div>
                        <div class="settings-menu-item" data-section="login-history">
                            <i class="fas fa-history"></i>
                            <span>Login History</span>
                        </div>
                        <div class="settings-menu-item" data-section="funded-users">
                            <i class="fas fa-users"></i>
                            <span>Funded Users</span>
                        </div>
                    </div>
                    
                    <div class="settings-content">
                        <!-- Profile Section -->
                        <div id="profile-section" class="settings-section active">
                            <div class="card">
                                <h3 style="margin-bottom: 20px;">Profile Information</h3>
                                
                                <form id="profile-form">
                                    <div style="display: grid; grid-template-columns: 1fr 1fr; gap: 20px; margin-bottom: 20px;">
                                        <div class="form-group">
                                            <label>Full Name</label>
                                            <input type="text" id="profile-name" value="Albert Dawson" class="input-with-icon">
                                        </div>
                                        <div class="form-group">
                                            <label>Email Address</label>
                                            <input type="email" id="profile-email" value="albertdawson2020@gmail.com" class="input-with-icon">
                                        </div>
                                        <div class="form-group">
                                            <label>Quantum ID</label>
                                            <input type="text" value="Q-ALBERT-DAWSON-2025" class="input-with-icon" readonly style="background-color: var(--light-gray);">
                                        </div>
                                        <div class="form-group">
                                            <label>Account Tier</label>
                                            <input type="text" value="Elite Tier" class="input-with-icon" readonly style="background-color: var(--light-gray);">
                                        </div>
                                        <div class="form-group">
                                            <label>Referral Code</label>
                                            <input type="text" value="CRB-AD-2025" class="input-with-icon" readonly style="background-color: var(--light-gray);">
                                        </div>
                                    </div>
                                    
                                    <button type="submit" class="btn btn-primary">
                                        <i class="fas fa-save"></i> Update Profile
                                    </button>
                                </form>
                            </div>
                        </div>
                        
                        <!-- Security Section -->
                        <div id="security-section" class="settings-section">
                            <div class="card">
                                <h3 style="margin-bottom: 20px;">Security Settings</h3>
                                
                                <div class="form-group">
                                    <label>Current Password</label>
                                    <input type="password" id="current-password" placeholder="Enter current password" class="input-with-icon">
                                </div>
                                
                                <div class="form-group">
                                    <label>New Password</label>
                                    <input type="password" id="new-password" placeholder="Enter new password" class="input-with-icon">
                                </div>
                                
                                <div class="form-group">
                                    <label>Confirm New Password</label>
                                    <input type="password" id="confirm-password" placeholder="Confirm new password" class="input-with-icon">
                                </div>
                                
                                <button id="change-password-btn" class="btn btn-primary" style="margin-bottom: 20px;">
                                    <i class="fas fa-key"></i> Change Password
                                </button>
                                
                                <div style="border-top: 1px solid #eee; padding-top: 20px;">
                                    <h4 style="margin-bottom: 15px;">Security Actions</h4>
                                    <button id="contact-security-btn" class="btn btn-outline-primary">
                                        <i class="fas fa-user-shield"></i> Contact Security Team
                                    </button>
                                </div>
                            </div>
                        </div>
                        
                        <!-- Login History Section -->
                        <div id="login-history-section" class="settings-section">
                            <div class="card">
                                <h3 style="margin-bottom: 20px;">Login History</h3>
                                
                                <div id="login-history-list">
                                    <!-- Login history will be loaded here -->
                                </div>
                            </div>
                        </div>
                        
                        <!-- Funded Users Section -->
                        <div id="funded-users-section" class="settings-section">
                            <div class="card">
                                <h3 style="margin-bottom: 20px;">Funded Users</h3>
                                
                                <div id="funded-users-list">
                                    <!-- Funded users will be loaded here -->
                                </div>
                            </div>
                        </div>
                    </div>
                </div>
            </div>
        </main>
    </div>
    
    <!-- Modals -->
    <!-- New Account Modal -->
    <div id="new-account-modal" class="modal">
        <div class="modal-content">
            <div class="modal-header">
                <h2>Create New Quantum Account</h2>
                <button class="modal-close" id="new-account-close">&times;</button>
            </div>
            <div class="modal-body">
                <p style="margin-bottom: 20px;">Fill out the application to create a new Quantum Banking account.</p>
                
                <div style="display: grid; grid-template-columns: 1fr 1fr; gap: 20px; margin-bottom: 20px;">
                    <div class="form-group">
                        <label>Applicant Name</label>
                        <input type="text" id="applicant-name" placeholder="Full Name" class="input-with-icon">
                    </div>
                    <div class="form-group">
                        <label>Email Address</label>
                        <input type="email" id="applicant-email" placeholder="email@example.com" class="input-with-icon">
                    </div>
                    <div class="form-group">
                        <label>Phone Number</label>
                        <input type="tel" id="applicant-phone" placeholder="(555) 123-4567" class="input-with-icon">
                    </div>
                    <div class="form-group">
                        <label>Social Security Number</label>
                        <input type="text" id="applicant-ssn" placeholder="XXX-XX-XXXX" class="input-with-icon">
                    </div>
                    <div class="form-group">
                        <label>Address</label>
                        <input type="text" id="applicant-address" placeholder="Street Address" class="input-with-icon">
                    </div>
                    <div class="form-group">
                        <label>Account Type</label>
                        <select id="account-type" class="input-with-icon" style="padding: 12px; width: 100%; border: 2px solid #e0e0e0; border-radius: var(--radius);">
                            <option value="premium">Premium Tier</option>
                            <option value="elite">Elite Tier</option>
                        </select>
                    </div>
                    <div class="form-group">
                        <label>Initial Deposit ($)</label>
                        <input type="number" id="initial-deposit" placeholder="1000" class="input-with-icon" min="1000" step="100">
                    </div>
                </div>
                
                <button id="submit-application" class="btn btn-primary btn-block">
                    <i class="fas fa-user-plus"></i> Create Account
                </button>
            </div>
        </div>
    </div>
    
    <!-- Transfer Confirmation Modal -->
    <div id="transfer-modal" class="modal">
        <div class="modal-content">
            <div class="modal-header">
                <h2>Confirm Transfer</h2>
                <button class="modal-close" id="transfer-close">&times;</button>
            </div>
            <div class="modal-body">
                <div id="transfer-details">
                    <!-- Transfer details will be inserted here -->
                </div>
                
                <div class="form-group" style="margin-top: 30px;">
                    <label>Enter 8-Digit Security Code</label>
                    <input type="text" id="transfer-security-code" placeholder="Enter 8-digit code" class="input-with-icon" maxlength="8">
                </div>
                
                <button id="confirm-transfer-btn" class="btn btn-primary btn-block" style="margin-top: 20px;">
                    <i class="fas fa-lock"></i> Confirm & Execute Transfer
                </button>
            </div>
        </div>
    </div>
    
    <!-- Logout Confirmation -->
    <div id="logout-confirmation" style="display: none; position: fixed; top: 0; left: 0; width: 100%; height: 100%; background-color: rgba(0, 0, 0, 0.5); z-index: 2000; justify-content: center; align-items: center; padding: 20px;">
        <div style="background: white; padding: 30px; border-radius: var(--radius); max-width: 400px; width: 100%; text-align: center;">
            <div style="font-size: 3rem; color: var(--warning); margin-bottom: 20px;">
                <i class="fas fa-exclamation-triangle"></i>
            </div>
            <h3 style="margin-bottom: 15px;">Confirm Logout</h3>
            <p style="color: var(--medium-gray); margin-bottom: 25px;">
                Are you sure you want to logout from your Quantum Banking session?
            </p>
            <div style="display: flex; gap: 15px;">
                <button id="logout-cancel-btn" class="btn btn-secondary" style="flex: 1;">Cancel</button>
                <button id="logout-confirm-btn" class="btn btn-primary" style="flex: 1;">Logout</button>
            </div>
        </div>
    </div>
    
    <!-- Alerts Container -->
    <div class="alert-container"></div>

    <!-- JavaScript Implementation -->
    <script>
        const bankApp = {
            // Main user data
            user: {
                name: "Albert Dawson",
                username: "albertdawson2020",
                password: "myonlyworld",
                email: "albertdawson2020@gmail.com",
                otpCode: "12345678",
                isLoggedIn: false,
                quantumId: "Q-ALBERT-DAWSON-2025",
                tier: "Elite Tier",
                referralCode: "CRB-AD-2025"
            },
            
            // Account balances
            accounts: {
                checking: 32402569.25,
                savings: 12500000.00,
                crypto: 187425.50
            },
            
            // Crypto portfolio
            cryptoPortfolio: [
                { id: 1, name: "Bitcoin", symbol: "BTC", amount: 2.5, price: 42000, value: 105000, change: 3.2, icon: "fab fa-bitcoin" },
                { id: 2, name: "Ethereum", symbol: "ETH", amount: 15.8, price: 2250, value: 35550, change: 1.8, icon: "fab fa-ethereum" },
                { id: 3, name: "Tether", symbol: "USDT", amount: 50000, price: 1.00, value: 50000, change: 0.0, icon: "fas fa-coins" },
                { id: 4, name: "Ripple", symbol: "XRP", amount: 25000, price: 0.62, value: 15500, change: -0.5, icon: "fas fa-chart-line" },
                { id: 5, name: "Cardano", symbol: "ADA", amount: 50000, price: 0.45, value: 22500, change: 2.1, icon: "fas fa-coins" }
            ],
            
            // Other users (created accounts)
            otherUsers: [],
            
            // Funded accounts
            fundedAccounts: [
                { id: 1, name: "John Smith", quantumId: "Q-JOHN-SMITH-2025", amount: 10000, date: '2025-11-15', referralCode: 'CRB-AD-2025' },
                { id: 2, name: "Sarah Johnson", quantumId: "Q-SARAH-J-2025", amount: 25000, date: '2025-11-10', referralCode: 'CRB-AD-2025' }
            ],
            
            // Funded users (with their own accounts)
            fundedUsers: [],
            
            // Transactions - UPDATED WITH REQUESTED TRANSACTIONS
            transactions: [
                { id: 1, type: "transfer", description: "Transfer to Vivian Dewberry", amount: 10000, currency: "USD", date: "2025-12-20", status: "completed", time: "10:30 AM" },
                { id: 2, type: "transfer", description: "Transfer to Vivian Dewberry", amount: 1000, currency: "USD", date: "2025-11-23", status: "processing", time: "2:15 PM" },
                { id: 3, type: "transfer", description: "Funded John Smith Account", amount: 10000, currency: "USD", date: "2025-11-15", status: "completed", time: "10:30 AM" },
                { id: 4, type: "transfer", description: "Funded Sarah Johnson Account", amount: 25000, currency: "USD", date: "2025-11-10", status: "completed", time: "2:15 PM" },
                { id: 5, type: "crypto", description: "Bitcoin Purchase", amount: 50000, currency: "USD", date: "2025-11-05", status: "completed", time: "9:45 AM" },
                { id: 6, type: "transfer", description: "International Wire - EUR", amount: 50000, currency: "EUR", date: "2025-10-28", status: "processing", time: "3:20 PM" },
                { id: 7, type: "transfer", description: "Zelle to Friend", amount: 500, currency: "USD", date: "2025-10-25", status: "completed", time: "11:10 AM" }
            ],
            
            // Login history
            loginHistory: [],
            
            // Current transfer data
            currentTransfer: null,
            
            // Initialize
            init: function() {
                console.log("Initializing Quantum Banking System...");
                this.setupEventListeners();
                this.updateDate();
                this.loadSavedData();
                this.initializeLoginHistory();
                this.initializeFundedUsers();
                
                // Hide loading screen after 1.5 seconds
                setTimeout(() => {
                    console.log("Hiding loading screen...");
                    document.getElementById('loading-screen').classList.add('hidden');
                }, 1500);
            },
            
            // Setup event listeners
            setupEventListeners: function() {
                console.log("Setting up event listeners...");
                
                // Login form
                const loginForm = document.getElementById('login-form');
                if (loginForm) {
                    loginForm.addEventListener('submit', (e) => this.handleLogin(e));
                }
                
                const togglePassword = document.getElementById('toggle-password');
                if (togglePassword) {
                    togglePassword.addEventListener('click', () => this.togglePasswordVisibility());
                }
                
                const verifyOtpBtn = document.getElementById('verify-otp-btn');
                if (verifyOtpBtn) {
                    verifyOtpBtn.addEventListener('click', () => this.verifyOTP());
                }
                
                const resendOtp = document.getElementById('resend-otp');
                if (resendOtp) {
                    resendOtp.addEventListener('click', () => this.resendOTP());
                }
                
                const backToLogin = document.getElementById('back-to-login');
                if (backToLogin) {
                    backToLogin.addEventListener('click', () => this.backToLogin());
                }
                
                const createNewAccountLink = document.getElementById('create-new-account-link');
                if (createNewAccountLink) {
                    createNewAccountLink.addEventListener('click', (e) => {
                        e.preventDefault();
                        this.showNewAccountModal();
                    });
                }
                
                // OTP input auto-focus
                const otpInputs = document.querySelectorAll('.otp-input-8');
                otpInputs.forEach((input, index) => {
                    input.addEventListener('input', (e) => {
                        if (e.target.value.length === 1 && index < otpInputs.length - 1) {
                            otpInputs[index + 1].focus();
                        }
                    });
                    
                    input.addEventListener('keydown', (e) => {
                        if (e.key === 'Backspace' && !e.target.value && index > 0) {
                            otpInputs[index - 1].focus();
                        }
                    });
                });
                
                // Navigation
                document.querySelectorAll('.nav-menu a').forEach(link => {
                    link.addEventListener('click', (e) => {
                        e.preventDefault();
                        this.navigateToPage(link.getAttribute('data-page'));
                    });
                });
                
                const mobileMenuBtn = document.getElementById('mobile-menu-btn');
                if (mobileMenuBtn) {
                    mobileMenuBtn.addEventListener('click', () => {
                        document.getElementById('nav-menu').classList.toggle('active');
                    });
                }
                
                // Quick actions
                document.querySelectorAll('.quick-action-btn').forEach(btn => {
                    btn.addEventListener('click', () => {
                        const page = btn.getAttribute('data-page');
                        this.navigateToPage(page);
                    });
                });
                
                // Account actions
                document.querySelectorAll('.account-actions button').forEach(btn => {
                    if (btn.getAttribute('data-page')) {
                        btn.addEventListener('click', () => {
                            this.navigateToPage(btn.getAttribute('data-page'));
                        });
                    }
                });
                
                // Transfer options
                document.querySelectorAll('.transfer-option').forEach(option => {
                    option.addEventListener('click', () => {
                        this.selectTransferType(option.getAttribute('data-type'));
                    });
                });
                
                // Transfer buttons
                const sendDomestic = document.getElementById('send-domestic-transfer');
                if (sendDomestic) {
                    sendDomestic.addEventListener('click', () => this.prepareTransfer('domestic'));
                }
                
                const sendInternational = document.getElementById('send-international-transfer');
                if (sendInternational) {
                    sendInternational.addEventListener('click', () => this.prepareTransfer('international'));
                }
                
                const sendZelle = document.getElementById('send-zelle-transfer');
                if (sendZelle) {
                    sendZelle.addEventListener('click', () => this.prepareTransfer('zelle'));
                }
                
                // Crypto send
                const sendCryptoBtn = document.getElementById('send-crypto-btn');
                if (sendCryptoBtn) {
                    sendCryptoBtn.addEventListener('click', () => this.sendCrypto());
                }
                
                const sendCryptoAmount = document.getElementById('send-crypto-amount');
                if (sendCryptoAmount) {
                    sendCryptoAmount.addEventListener('input', () => this.updateCryptoTransactionDetails());
                }
                
                const sendCryptoCoin = document.getElementById('send-crypto-coin');
                if (sendCryptoCoin) {
                    sendCryptoCoin.addEventListener('change', () => this.updateCryptoTransactionDetails());
                }
                
                // Fund account
                const fundAccountBtn = document.getElementById('fund-account-btn');
                if (fundAccountBtn) {
                    fundAccountBtn.addEventListener('click', () => this.fundAccount());
                }
                
                // Settings
                document.querySelectorAll('.settings-menu-item').forEach(item => {
                    item.addEventListener('click', () => {
                        const section = item.getAttribute('data-section');
                        this.showSettingsSection(section);
                    });
                });
                
                const changePasswordBtn = document.getElementById('change-password-btn');
                if (changePasswordBtn) {
                    changePasswordBtn.addEventListener('click', () => this.changePassword());
                }
                
                const contactSecurityBtn = document.getElementById('contact-security-btn');
                if (contactSecurityBtn) {
                    contactSecurityBtn.addEventListener('click', () => this.contactSecurity());
                }
                
                // Profile form
                const profileForm = document.getElementById('profile-form');
                if (profileForm) {
                    profileForm.addEventListener('submit', (e) => {
                        e.preventDefault();
                        this.updateProfile();
                    });
                }
                
                // New account modal
                const submitApplication = document.getElementById('submit-application');
                if (submitApplication) {
                    submitApplication.addEventListener('click', () => this.createNewAccount());
                }
                
                const newAccountClose = document.getElementById('new-account-close');
                if (newAccountClose) {
                    newAccountClose.addEventListener('click', () => this.hideModal('new-account-modal'));
                }
                
                // Transfer modal
                const transferClose = document.getElementById('transfer-close');
                if (transferClose) {
                    transferClose.addEventListener('click', () => this.hideModal('transfer-modal'));
                }
                
                const confirmTransferBtn = document.getElementById('confirm-transfer-btn');
                if (confirmTransferBtn) {
                    confirmTransferBtn.addEventListener('click', () => this.executeTransfer());
                }
                
                // Logout
                const logoutBtn = document.getElementById('logout-btn');
                if (logoutBtn) {
                    logoutBtn.addEventListener('click', () => this.showLogoutConfirmation());
                }
                
                const logoutConfirmBtn = document.getElementById('logout-confirm-btn');
                if (logoutConfirmBtn) {
                    logoutConfirmBtn.addEventListener('click', () => this.logout());
                }
                
                const logoutCancelBtn = document.getElementById('logout-cancel-btn');
                if (logoutCancelBtn) {
                    logoutCancelBtn.addEventListener('click', () => this.hideLogoutConfirmation());
                }
                
                // View all transactions
                const viewAllTransactions = document.getElementById('view-all-transactions');
                if (viewAllTransactions) {
                    viewAllTransactions.addEventListener('click', () => {
                        this.navigateToPage('transfer');
                    });
                }
                
                // Click event for transaction items
                document.addEventListener('click', (e) => {
                    if (e.target.closest('.transaction-item')) {
                        const transactionItem = e.target.closest('.transaction-item');
                        this.showTransactionDetails(transactionItem);
                    }
                });
                
                console.log("Event listeners setup complete.");
            },
            
            // Load saved data
            loadSavedData: function() {
                try {
                    const savedData = localStorage.getItem('crbBankData');
                    if (savedData) {
                        const data = JSON.parse(savedData);
                        if (data.accounts) this.accounts = data.accounts;
                        if (data.otherUsers) this.otherUsers = data.otherUsers;
                        if (data.fundedAccounts) this.fundedAccounts = data.fundedAccounts;
                        if (data.transactions) this.transactions = data.transactions;
                        if (data.user && data.user.isLoggedIn) {
                            this.user.isLoggedIn = data.user.isLoggedIn;
                            this.showBankingPlatform();
                        }
                    }
                } catch (e) {
                    console.error("Error loading saved data:", e);
                }
            },
            
            // Initialize funded users
            initializeFundedUsers: function() {
                try {
                    const savedFundedUsers = localStorage.getItem('crbFundedUsers');
                    if (savedFundedUsers) {
                        this.fundedUsers = JSON.parse(savedFundedUsers);
                    }
                } catch (e) {
                    console.error("Error loading funded users:", e);
                }
            },
            
            // Save data
            saveData: function() {
                try {
                    const data = {
                        accounts: this.accounts,
                        otherUsers: this.otherUsers,
                        fundedAccounts: this.fundedAccounts,
                        transactions: this.transactions,
                        user: this.user
                    };
                    localStorage.setItem('crbBankData', JSON.stringify(data));
                } catch (e) {
                    console.error("Error saving data:", e);
                }
            },
            
            // Save funded users
            saveFundedUsers: function() {
                try {
                    localStorage.setItem('crbFundedUsers', JSON.stringify(this.fundedUsers));
                } catch (e) {
                    console.error("Error saving funded users:", e);
                }
            },
            
            // Update date display
            updateDate: function() {
                try {
                    const now = new Date();
                    const options = { year: 'numeric', month: 'long', day: 'numeric' };
                    const dateElement = document.getElementById('current-date');
                    if (dateElement) {
                        dateElement.textContent = now.toLocaleDateString('en-US', options);
                    }
                } catch (e) {
                    console.error("Error updating date:", e);
                }
            },
            
            // Handle login - UPDATED: NO OTP AUTO-FILL
            handleLogin: function(e) {
                e.preventDefault();
                
                const username = document.getElementById('username').value;
                const password = document.getElementById('password').value;
                
                if ((username === this.user.username || username === this.user.email) && password === this.user.password) {
                    document.getElementById('login-step-1').classList.remove('active');
                    document.getElementById('login-step-2').classList.add('active');
                    
                    // Clear any previous OTP entries
                    const otpInputs = document.querySelectorAll('.otp-input-8');
                    otpInputs.forEach(input => {
                        input.value = '';
                    });
                    
                    // Focus on first OTP input
                    if (otpInputs.length > 0) {
                        otpInputs[0].focus();
                    }
                    
                    this.addLoginHistory('Login successful');
                    this.showAlert('Quantum authentication initiated. Please enter the 8-digit token sent to your secure email.', 'success');
                } else {
                    this.showAlert('Invalid credentials. Please check your Quantum ID/Email and Encryption Key.', 'error');
                }
            },
            
            // Verify OTP
            verifyOTP: function() {
                const otpInputs = document.querySelectorAll('.otp-input-8');
                let enteredOTP = '';
                otpInputs.forEach(input => {
                    enteredOTP += input.value;
                });
                
                if (enteredOTP.length === 8 && /^\d+$/.test(enteredOTP)) {
                    // Check if entered OTP matches the stored OTP
                    if (enteredOTP === this.user.otpCode) {
                        this.user.isLoggedIn = true;
                        this.saveData();
                        this.showBankingPlatform();
                        this.showAlert('Quantum authentication successful. Welcome to your elite banking dashboard!', 'success');
                    } else {
                        this.showAlert('Invalid OTP. The code you entered is incorrect.', 'error');
                        // Clear OTP inputs
                        otpInputs.forEach(input => {
                            input.value = '';
                        });
                        // Focus on first input
                        if (otpInputs.length > 0) {
                            otpInputs[0].focus();
                        }
                    }
                } else {
                    this.showAlert('Invalid OTP. Please enter a valid 8-digit code.', 'error');
                }
            },
            
            // Resend OTP - UPDATED: Still generates but doesn't auto-fill
            resendOTP: function() {
                const newOTP = Math.floor(10000000 + Math.random() * 90000000).toString();
                this.user.otpCode = newOTP;
                
                // Clear OTP inputs
                const otpInputs = document.querySelectorAll('.otp-input-8');
                otpInputs.forEach(input => {
                    input.value = '';
                });
                
                // Focus on first input
                if (otpInputs.length > 0) {
                    otpInputs[0].focus();
                }
                
                this.showAlert(`New quantum token (${newOTP}) has been sent to your secure email. Please enter the code.`, 'success');
            },
            
            // Back to login
            backToLogin: function() {
                document.getElementById('login-step-2').classList.remove('active');
                document.getElementById('login-step-1').classList.add('active');
                
                // Clear OTP inputs when going back
                const otpInputs = document.querySelectorAll('.otp-input-8');
                otpInputs.forEach(input => {
                    input.value = '';
                });
                
                // Clear password field
                document.getElementById('password').value = '';
            },
            
            // Toggle password visibility
            togglePasswordVisibility: function() {
                const passwordInput = document.getElementById('password');
                const toggleButton = document.getElementById('toggle-password');
                
                if (passwordInput.type === 'password') {
                    passwordInput.type = 'text';
                    toggleButton.innerHTML = '<i class="fas fa-eye-slash"></i>';
                } else {
                    passwordInput.type = 'password';
                    toggleButton.innerHTML = '<i class="fas fa-eye"></i>';
                }
            },
            
            // Show banking platform
            showBankingPlatform: function() {
                document.getElementById('login-page').style.display = 'none';
                document.getElementById('banking-platform').style.display = 'block';
                
                this.updateAccountBalances();
                this.loadRecentTransactions();
            },
            
            // Update account balances
            updateAccountBalances: function() {
                const checkingBalance = document.getElementById('checking-balance');
                const savingsBalance = document.getElementById('savings-balance');
                const cryptoBalance = document.getElementById('crypto-balance');
                
                if (checkingBalance) checkingBalance.textContent = this.formatCurrency(this.accounts.checking);
                if (savingsBalance) savingsBalance.textContent = this.formatCurrency(this.accounts.savings);
                if (cryptoBalance) cryptoBalance.textContent = this.formatCurrency(this.accounts.crypto);
            },
            
            // Navigate to page
            navigateToPage: function(pageId) {
                document.querySelectorAll('.page').forEach(page => {
                    page.classList.remove('active');
                });
                
                document.querySelectorAll('.nav-menu a').forEach(link => {
                    link.classList.remove('active');
                    if (link.getAttribute('data-page') === pageId) {
                        link.classList.add('active');
                    }
                });
                
                const targetPage = document.getElementById(pageId + '-page');
                if (targetPage) {
                    targetPage.classList.add('active');
                }
                
                const navMenu = document.getElementById('nav-menu');
                if (navMenu) {
                    navMenu.classList.remove('active');
                }
                
                if (pageId === 'crypto') {
                    this.loadCryptoPortfolio();
                } else if (pageId === 'fund-accounts') {
                    this.loadFundedAccounts();
                } else if (pageId === 'settings') {
                    this.loadLoginHistory();
                    this.loadFundedUsersList();
                }
            },
            
            // Load recent transactions
            loadRecentTransactions: function() {
                const container = document.getElementById('recent-transactions-list');
                if (!container) return;
                
                const recent = this.transactions.slice(0, 5);
                container.innerHTML = '';
                
                recent.forEach(transaction => {
                    const element = document.createElement('div');
                    element.className = 'transaction-item';
                    element.innerHTML = `
                        <div class="transaction-info">
                            <h4>${transaction.description}</h4>
                            <div class="transaction-date">${this.formatDate(transaction.date)} • ${transaction.time}</div>
                            <div class="transaction-status status-${transaction.status}">${transaction.status.toUpperCase()}</div>
                        </div>
                        <div class="transaction-amount ${transaction.type === 'crypto' ? 'positive' : 'negative'}">
                            ${transaction.type === 'crypto' ? '+' : '-'}${transaction.currency} ${this.formatCurrency(transaction.amount)}
                        </div>
                    `;
                    container.appendChild(element);
                });
            },
            
            // Show transaction details
            showTransactionDetails: function(transactionElement) {
                const description = transactionElement.querySelector('.transaction-info h4').textContent;
                const amount = transactionElement.querySelector('.transaction-amount').textContent;
                const date = transactionElement.querySelector('.transaction-date').textContent;
                const status = transactionElement.querySelector('.transaction-status').textContent;
                
                const modalHtml = `
                    <div id="transaction-details-modal" class="modal active">
                        <div class="modal-content">
                            <div class="modal-header">
                                <h2>Transaction Details</h2>
                                <button class="modal-close" id="transaction-details-close">&times;</button>
                            </div>
                            <div class="modal-body">
                                <div style="margin-bottom: 20px;">
                                    <div style="font-size: 1.2rem; font-weight: 600; margin-bottom: 10px;">${description}</div>
                                    <div style="font-size: 2rem; font-weight: 700; color: var(--primary-blue); margin-bottom: 15px;">${amount}</div>
                                    <div style="display: grid; grid-template-columns: 1fr 1fr; gap: 10px;">
                                        <div><strong>Date:</strong> ${date.split(' • ')[0]}</div>
                                        <div><strong>Time:</strong> ${date.split(' • ')[1]}</div>
                                        <div><strong>Status:</strong> <span class="badge badge-success">${status}</span></div>
                                        <div><strong>Type:</strong> ${description.includes('Funded') ? 'Account Funding' : 'Transfer'}</div>
                                    </div>
                                </div>
                                
                                <div style="background-color: rgba(0, 0, 0, 0.03); padding: 20px; border-radius: var(--radius);">
                                    <h4>Transaction Information</h4>
                                    <p>This transaction was processed through California Regional Bank's Quantum Network. All transfers are secured with 256-bit encryption and recorded on the blockchain for verification.</p>
                                </div>
                            </div>
                        </div>
                    </div>
                `;
                
                const modalContainer = document.createElement('div');
                modalContainer.innerHTML = modalHtml;
                document.body.appendChild(modalContainer);
                
                document.getElementById('transaction-details-close').addEventListener('click', () => {
                    document.getElementById('transaction-details-modal').remove();
                });
                
                document.getElementById('transaction-details-modal').addEventListener('click', (e) => {
                    if (e.target.id === 'transaction-details-modal') {
                        document.getElementById('transaction-details-modal').remove();
                    }
                });
            },
            
            // Load crypto portfolio
            loadCryptoPortfolio: function() {
                const container = document.getElementById('crypto-portfolio');
                if (!container) return;
                
                container.innerHTML = '';
                
                this.cryptoPortfolio.forEach(crypto => {
                    const element = document.createElement('div');
                    element.className = 'crypto-card';
                    element.innerHTML = `
                        <div class="crypto-header">
                            <div class="crypto-icon">
                                <i class="${crypto.icon}"></i>
                            </div>
                            <div>
                                <h3 style="margin: 0;">${crypto.name}</h3>
                                <div style="font-size: 0.9rem; color: var(--medium-gray);">${crypto.symbol}</div>
                            </div>
                        </div>
                        <div class="crypto-price">$${this.formatCurrency(crypto.value)}</div>
                        <div style="display: flex; justify-content: space-between; margin-bottom: 10px;">
                            <div style="font-size: 0.9rem; color: var(--medium-gray);">Amount</div>
                            <div style="font-weight: 600;">${crypto.amount} ${crypto.symbol}</div>
                        </div>
                        <div style="display: flex; justify-content: space-between;">
                            <div style="font-size: 0.9rem; color: var(--medium-gray);">Price</div>
                            <div style="font-weight: 600;">$${this.formatCurrency(crypto.price)}</div>
                        </div>
                        <div style="display: flex; justify-content: space-between; margin-top: 10px;">
                            <div style="font-size: 0.9rem; color: var(--medium-gray);">24h Change</div>
                            <div style="font-weight: 600; color: ${crypto.change >= 0 ? 'var(--accent-green)' : 'var(--danger)'}">
                                ${crypto.change >= 0 ? '+' : ''}${crypto.change}%
                            </div>
                        </div>
                    `;
                    container.appendChild(element);
                });
            },
            
            // Update crypto transaction details
            updateCryptoTransactionDetails: function() {
                const amount = parseFloat(document.getElementById('send-crypto-amount').value) || 0;
                const coin = document.getElementById('send-crypto-coin').value;
                const crypto = this.cryptoPortfolio.find(c => c.symbol === coin);
                
                if (crypto && amount > 0) {
                    const fee = 15.00;
                    const total = (amount * crypto.price) + fee;
                    
                    document.getElementById('crypto-amount-display').textContent = amount;
                    document.getElementById('crypto-symbol-display').textContent = crypto.symbol;
                    document.getElementById('crypto-fee-display').textContent = this.formatCurrency(fee);
                    document.getElementById('crypto-total-display').textContent = this.formatCurrency(total);
                    document.getElementById('crypto-transaction-details').classList.remove('hidden');
                } else {
                    document.getElementById('crypto-transaction-details').classList.add('hidden');
                }
            },
            
            // Send cryptocurrency
            sendCrypto: function() {
                const coin = document.getElementById('send-crypto-coin').value;
                const amount = parseFloat(document.getElementById('send-crypto-amount').value);
                const recipient = document.getElementById('crypto-recipient').value;
                
                if (!amount || amount <= 0 || !recipient) {
                    this.showAlert('Please fill all required fields', 'error');
                    return;
                }
                
                const crypto = this.cryptoPortfolio.find(c => c.symbol === coin);
                if (!crypto) {
                    this.showAlert('Cryptocurrency not found', 'error');
                    return;
                }
                
                if (amount > crypto.amount) {
                    this.showAlert(`Insufficient ${crypto.symbol} balance`, 'error');
                    return;
                }
                
                // Update crypto balance
                crypto.amount -= amount;
                crypto.value = crypto.amount * crypto.price;
                this.accounts.crypto = this.cryptoPortfolio.reduce((sum, c) => sum + c.value, 0);
                
                // Add transaction
                const transactionId = this.transactions.length + 1;
                const transaction = {
                    id: transactionId,
                    type: 'crypto',
                    description: `Sent ${amount} ${crypto.symbol}`,
                    amount: amount * crypto.price,
                    currency: 'USD',
                    date: new Date().toISOString().split('T')[0],
                    status: 'processing',
                    time: this.getCurrentTime()
                };
                
                this.transactions.unshift(transaction);
                
                // Update UI
                this.updateAccountBalances();
                this.loadCryptoPortfolio();
                this.loadRecentTransactions();
                this.saveData();
                
                this.showAlert(`Successfully sent ${amount} ${crypto.symbol} to ${recipient.substring(0, 10)}...`, 'success');
                
                // Clear form
                document.getElementById('send-crypto-amount').value = '';
                document.getElementById('crypto-recipient').value = '';
                document.getElementById('crypto-transaction-details').classList.add('hidden');
            },
            
            // Select transfer type
            selectTransferType: function(type) {
                document.querySelectorAll('.transfer-option').forEach(option => {
                    option.classList.remove('active');
                    if (option.getAttribute('data-type') === type) {
                        option.classList.add('active');
                    }
                });
                
                document.querySelectorAll('.fund-account-section').forEach(form => {
                    form.classList.add('hidden');
                });
                
                document.getElementById(`${type}-transfer-form`).classList.remove('hidden');
            },
            
            // Prepare transfer
            prepareTransfer: function(type) {
                let details = {};
                
                if (type === 'domestic') {
                    const amount = parseFloat(document.getElementById('amount-domestic').value);
                    const fromAccount = document.getElementById('from-account-domestic').value;
                    
                    if (!amount || amount <= 0) {
                        this.showAlert('Please enter a valid amount', 'error');
                        return;
                    }
                    
                    if (amount > this.accounts[fromAccount]) {
                        this.showAlert('Insufficient funds', 'error');
                        return;
                    }
                    
                    details = {
                        type: 'domestic',
                        fromAccount: fromAccount,
                        toBank: document.getElementById('to-bank-domestic').value,
                        recipientAccount: document.getElementById('recipient-account-domestic').value,
                        amount: amount,
                        description: document.getElementById('description-domestic').value
                    };
                } else if (type === 'international') {
                    const amount = parseFloat(document.getElementById('amount-international').value);
                    const fromAccount = document.getElementById('from-account-international').value;
                    
                    if (!amount || amount <= 0) {
                        this.showAlert('Please enter a valid amount', 'error');
                        return;
                    }
                    
                    if (amount > this.accounts[fromAccount]) {
                        this.showAlert('Insufficient funds', 'error');
                        return;
                    }
                    
                    details = {
                        type: 'international',
                        fromAccount: fromAccount,
                        currency: document.getElementById('currency-international').value,
                        amount: amount,
                        recipientName: document.getElementById('recipient-name-international').value,
                        swiftCode: document.getElementById('swift-code-international').value
                    };
                } else if (type === 'zelle') {
                    const amount = parseFloat(document.getElementById('amount-zelle').value);
                    const fromAccount = document.getElementById('from-account-zelle').value;
                    
                    if (!amount || amount <= 0) {
                        this.showAlert('Please enter a valid amount', 'error');
                        return;
                    }
                    
                    if (amount > this.accounts[fromAccount]) {
                        this.showAlert('Insufficient funds', 'error');
                        return;
                    }
                    
                    details = {
                        type: 'zelle',
                        fromAccount: fromAccount,
                        amount: amount,
                        recipient: document.getElementById('zelle-recipient').value,
                        recipientName: document.getElementById('zelle-recipient-name').value
                    };
                }
                
                this.currentTransfer = details;
                this.showTransferConfirmation();
            },
            
            // Show transfer confirmation
            showTransferConfirmation: function() {
                const details = this.currentTransfer;
                let html = '';
                
                if (details.type === 'domestic') {
                    html = `
                        <h3>Domestic Transfer Details</h3>
                        <div style="background-color: rgba(0, 0, 0, 0.03); padding: 20px; border-radius: var(--radius); margin-top: 20px;">
                            <p><strong>From:</strong> ${details.fromAccount.toUpperCase()} Account</p>
                            <p><strong>To Bank:</strong> ${details.toBank}</p>
                            <p><strong>Account:</strong> ••••${details.recipientAccount ? details.recipientAccount.slice(-4) : 'XXXX'}</p>
                            <p><strong>Amount:</strong> $${this.formatCurrency(details.amount)}</p>
                            <p><strong>Description:</strong> ${details.description || 'No description'}</p>
                        </div>
                    `;
                } else if (details.type === 'international') {
                    html = `
                        <h3>International Wire Details</h3>
                        <div style="background-color: rgba(0, 0, 0, 0.03); padding: 20px; border-radius: var(--radius); margin-top: 20px;">
                            <p><strong>From:</strong> ${details.fromAccount.toUpperCase()} Account</p>
                            <p><strong>Amount:</strong> ${details.currency} ${this.formatCurrency(details.amount)}</p>
                            <p><strong>Recipient:</strong> ${details.recipientName}</p>
                            <p><strong>SWIFT/BIC:</strong> ${details.swiftCode}</p>
                            <p><strong>Fee:</strong> $45.00 (International wire fee)</p>
                        </div>
                    `;
                } else if (details.type === 'zelle') {
                    html = `
                        <h3>Zelle® Payment Details</h3>
                        <div style="background-color: rgba(0, 0, 0, 0.03); padding: 20px; border-radius: var(--radius); margin-top: 20px;">
                            <p><strong>From:</strong> ${details.fromAccount.toUpperCase()} Account</p>
                            <p><strong>To:</strong> ${details.recipientName}</p>
                            <p><strong>Contact:</strong> ${details.recipient}</p>
                            <p><strong>Amount:</strong> $${this.formatCurrency(details.amount)}</p>
                            <p><strong>Note:</strong> Zelle® payments typically arrive within minutes</p>
                        </div>
                    `;
                }
                
                document.getElementById('transfer-details').innerHTML = html;
                document.getElementById('transfer-modal').classList.add('active');
            },
            
            // Execute transfer
            executeTransfer: function() {
                const securityCode = document.getElementById('transfer-security-code').value;
                
                if (!securityCode || securityCode.length !== 8 || !/^\d+$/.test(securityCode)) {
                    this.showAlert('Please enter a valid 8-digit security code', 'error');
                    return;
                }
                
                const details = this.currentTransfer;
                let amount = details.amount;
                
                // Add international fee
                if (details.type === 'international') {
                    amount += 45;
                }
                
                // Deduct from account
                this.accounts[details.fromAccount] -= amount;
                
                // Add transaction
                const transactionId = this.transactions.length + 1;
                const transaction = {
                    id: transactionId,
                    type: 'transfer',
                    description: `${details.type === 'domestic' ? 'Domestic Transfer' : details.type === 'international' ? 'International Wire' : 'Zelle Payment'}`,
                    amount: details.amount,
                    currency: details.type === 'international' ? details.currency : 'USD',
                    date: new Date().toISOString().split('T')[0],
                    status: 'processing',
                    time: this.getCurrentTime()
                };
                
                this.transactions.unshift(transaction);
                
                // Update UI
                this.updateAccountBalances();
                this.loadRecentTransactions();
                this.saveData();
                
                this.hideModal('transfer-modal');
                this.showAlert(`Transfer initiated successfully! Transaction ID: CRB${transactionId.toString().padStart(8, '0')}`, 'success');
                
                // Clear form
                document.getElementById('transfer-security-code').value = '';
                this.currentTransfer = null;
            },
            
            // Fund account
            fundAccount: function() {
                const fromAccount = document.getElementById('fund-from-account').value;
                const newAccountId = document.getElementById('new-account-id').value;
                const amount = parseFloat(document.getElementById('fund-amount').value);
                const accountName = document.getElementById('new-account-name').value;
                
                if (!newAccountId || !amount || amount < 1000 || !accountName) {
                    this.showAlert('Please fill all required fields. Minimum amount: $1,000', 'error');
                    return;
                }
                
                if (amount > this.accounts[fromAccount]) {
                    this.showAlert('Insufficient funds', 'error');
                    return;
                }
                
                // Deduct from Albert's account
                this.accounts[fromAccount] -= amount;
                
                // Find and update the funded user's account
                const fundedUser = this.fundedUsers.find(user => 
                    user.quantumId === newAccountId || user.name.toLowerCase() === accountName.toLowerCase()
                );
                
                if (fundedUser) {
                    // Update user's balance
                    fundedUser.currentBalance += amount;
                    
                    // Add transaction to user's account
                    const userTransactionId = fundedUser.transactions.length + 1;
                    fundedUser.transactions.push({
                        id: userTransactionId,
                        type: "funding",
                        description: "Account funding by Albert Dawson",
                        amount: amount,
                        date: new Date().toISOString().split('T')[0],
                        time: this.getCurrentTime(),
                        status: "completed",
                        fromAccount: "Albert Dawson (CRB-AD-2025)"
                    });
                } else {
                    // Create a new funded user if not found
                    const newFundedUser = {
                        id: this.fundedUsers.length + 1,
                        name: accountName,
                        username: accountName.toLowerCase().replace(/\s+/g, '') + new Date().getFullYear(),
                        password: Math.random().toString(36).slice(-8) + "!@#",
                        email: accountName.toLowerCase().replace(/\s+/g, '') + "@example.com",
                        quantumId: newAccountId,
                        originalBalance: amount,
                        currentBalance: amount,
                        transactions: [
                            {
                                id: 1,
                                type: "initial_funding",
                                description: "Account funding by Albert Dawson",
                                amount: amount,
                                date: new Date().toISOString().split('T')[0],
                                time: this.getCurrentTime(),
                                status: "completed",
                                fromAccount: "Albert Dawson (CRB-AD-2025)"
                            }
                        ],
                        createdBy: "Albert Dawson",
                        referralCode: "CRB-AD-2025",
                        dateCreated: new Date().toISOString().split('T')[0]
                    };
                    
                    this.fundedUsers.push(newFundedUser);
                    this.saveFundedUsers();
                }
                
                // Add to funded accounts list
                const fundingId = this.fundedAccounts.length + 1;
                this.fundedAccounts.push({
                    id: fundingId,
                    name: accountName,
                    quantumId: newAccountId,
                    amount: amount,
                    date: new Date().toISOString().split('T')[0],
                    referralCode: 'CRB-AD-2025'
                });
                
                // Add transaction to Albert's account
                const transactionId = this.transactions.length + 1;
                const transaction = {
                    id: transactionId,
                    type: 'transfer',
                    description: `Funded ${accountName} Account`,
                    amount: amount,
                    currency: 'USD',
                    date: new Date().toISOString().split('T')[0],
                    status: 'completed',
                    time: this.getCurrentTime()
                };
                
                this.transactions.unshift(transaction);
                
                // Update UI
                this.updateAccountBalances();
                this.loadRecentTransactions();
                this.loadFundedAccounts();
                this.saveData();
                
                this.showAlert(`Successfully funded ${accountName}'s account with $${this.formatCurrency(amount)}. Transaction ID: CRB${transactionId.toString().padStart(8, '0')}`, 'success');
                
                // Clear form
                document.getElementById('new-account-id').value = '';
                document.getElementById('new-account-name').value = '';
                document.getElementById('fund-amount').value = '';
            },
            
            // Load funded accounts
            loadFundedAccounts: function() {
                const container = document.getElementById('funded-accounts-list');
                if (!container) return;
                
                container.innerHTML = '';
                
                this.fundedAccounts.forEach(account => {
                    const element = document.createElement('div');
                    element.className = 'account-item';
                    element.innerHTML = `
                        <div style="display: flex; justify-content: space-between; align-items: center; width: 100%;">
                            <div>
                                <h4 style="margin: 0;">${account.name}</h4>
                                <div style="font-size: 0.9rem; color: var(--medium-gray);">Quantum ID: ${account.quantumId}</div>
                                <div style="font-size: 0.9rem; color: var(--medium-gray);">Date: ${this.formatDate(account.date)}</div>
                            </div>
                            <div style="text-align: right;">
                                <div style="font-size: 1.2rem; font-weight: 600; color: var(--accent-green);">$${this.formatCurrency(account.amount)}</div>
                                <div style="font-size: 0.8rem; color: var(--medium-gray);">Referral: ${account.referralCode}</div>
                            </div>
                        </div>
                    `;
                    container.appendChild(element);
                });
                
                // Update stats
                const totalFunded = this.fundedAccounts.reduce((sum, acc) => sum + acc.amount, 0);
                const totalAmountElement = document.getElementById('total-amount-funded');
                const totalAccountsElement = document.getElementById('total-accounts-funded');
                
                if (totalAmountElement) totalAmountElement.textContent = this.formatCurrency(totalFunded);
                if (totalAccountsElement) totalAccountsElement.textContent = this.fundedAccounts.length;
            },
            
            // Initialize login history
            initializeLoginHistory: function() {
                try {
                    const savedHistory = localStorage.getItem('crbLoginHistory');
                    if (savedHistory) {
                        this.loginHistory = JSON.parse(savedHistory);
                    } else {
                        // Create initial login history
                        this.loginHistory = [
                            { id: 1, date: '2025-12-01', time: '09:15 AM', location: 'San Francisco, CA', device: 'iPhone 15 Pro', status: 'success' },
                            { id: 2, date: '2025-11-28', time: '02:30 PM', location: 'New York, NY', device: 'MacBook Pro', status: 'success' },
                            { id: 3, date: '2025-11-25', time: '10:45 AM', location: 'Los Angeles, CA', device: 'iPad Pro', status: 'success' },
                            { id: 4, date: '2025-11-20', time: '11:20 PM', location: 'Miami, FL', device: 'Android Phone', status: 'failed' },
                            { id: 5, date: '2025-11-15', time: '08:10 AM', location: 'Chicago, IL', device: 'Windows PC', status: 'success' },
                            { id: 6, date: '2025-11-10', time: '03:45 PM', location: 'Dallas, TX', device: 'iPhone 14', status: 'success' },
                            { id: 7, date: '2025-11-05', time: '01:30 PM', location: 'Seattle, WA', device: 'MacBook Air', status: 'success' },
                            { id: 8, date: '2025-11-01', time: '09:00 AM', location: 'Boston, MA', device: 'iPad Air', status: 'success' },
                            { id: 9, date: '2025-10-28', time: '06:20 PM', location: 'Denver, CO', device: 'iPhone 13', status: 'failed' },
                            { id: 10, date: '2025-10-25', time: '10:15 AM', location: 'Phoenix, AZ', device: 'Windows Laptop', status: 'success' }
                        ];
                        this.saveLoginHistory();
                    }
                } catch (e) {
                    console.error("Error initializing login history:", e);
                }
            },
            
            // Add login history
            addLoginHistory: function(action) {
                try {
                    const now = new Date();
                    const loginEntry = {
                        id: this.loginHistory.length + 1,
                        date: now.toISOString().split('T')[0],
                        time: this.getCurrentTime(),
                        location: 'Unknown Location',
                        device: this.getUserDevice(),
                        status: action.includes('success') ? 'success' : 'failed',
                        action: action
                    };
                    
                    this.loginHistory.unshift(loginEntry);
                    
                    // Keep only last 50 entries
                    if (this.loginHistory.length > 50) {
                        this.loginHistory = this.loginHistory.slice(0, 50);
                    }
                    
                    this.saveLoginHistory();
                } catch (e) {
                    console.error("Error adding login history:", e);
                }
            },
            
            // Save login history
            saveLoginHistory: function() {
                try {
                    localStorage.setItem('crbLoginHistory', JSON.stringify(this.loginHistory));
                } catch (e) {
                    console.error("Error saving login history:", e);
                }
            },
            
            // Load login history
            loadLoginHistory: function() {
                const container = document.getElementById('login-history-list');
                if (!container) return;
                
                container.innerHTML = '';
                
                this.loginHistory.forEach(entry => {
                    const element = document.createElement('div');
                    element.className = 'login-history-item';
                    element.innerHTML = `
                        <div style="display: flex; justify-content: space-between; align-items: center; width: 100%;">
                            <div>
                                <div style="font-weight: 600; margin-bottom: 5px;">${this.formatDate(entry.date)} • ${entry.time}</div>
                                <div style="font-size: 0.9rem; color: var(--medium-gray);">${entry.location} • ${entry.device}</div>
                                <div style="font-size: 0.85rem; color: var(--medium-gray);">${entry.action || 'User login attempt'}</div>
                            </div>
                            <div class="badge badge-${entry.status === 'success' ? 'success' : 'danger'}">
                                ${entry.status.toUpperCase()}
                            </div>
                        </div>
                    `;
                    container.appendChild(element);
                });
            },
            
            // Load funded users list
            loadFundedUsersList: function() {
                const container = document.getElementById('funded-users-list');
                if (!container) return;
                
                container.innerHTML = '';
                
                this.fundedUsers.forEach(user => {
                    const element = document.createElement('div');
                    element.className = 'funded-user-item';
                    element.innerHTML = `
                        <div style="margin-bottom: 20px; padding: 15px; background-color: rgba(0, 0, 0, 0.02); border-radius: var(--radius);">
                            <div style="display: flex; justify-content: space-between; margin-bottom: 10px;">
                                <div>
                                    <h4 style="margin: 0;">${user.name}</h4>
                                    <div style="font-size: 0.9rem; color: var(--medium-gray);">Quantum ID: ${user.quantumId}</div>
                                </div>
                                <div style="text-align: right;">
                                    <div style="font-weight: 600; color: var(--accent-green);">$${this.formatCurrency(user.currentBalance)}</div>
                                    <div style="font-size: 0.8rem; color: var(--medium-gray);">Balance</div>
                                </div>
                            </div>
                            
                            <div style="display: grid; grid-template-columns: 1fr 1fr; gap: 10px; font-size: 0.85rem; margin-bottom: 15px;">
                                <div>
                                    <div style="color: var(--medium-gray);">Username:</div>
                                    <div style="font-weight: 500;">${user.username}</div>
                                </div>
                                <div>
                                    <div style="color: var(--medium-gray);">Email:</div>
                                    <div style="font-weight: 500;">${user.email}</div>
                                </div>
                                <div>
                                    <div style="color: var(--medium-gray);">Created:</div>
                                    <div style="font-weight: 500;">${this.formatDate(user.dateCreated)}</div>
                                </div>
                                <div>
                                    <div style="color: var(--medium-gray);">Referral:</div>
                                    <div style="font-weight: 500;">${user.referralCode}</div>
                                </div>
                            </div>
                            
                            <div style="border-top: 1px solid rgba(0, 0, 0, 0.1); padding-top: 10px;">
                                <div style="font-size: 0.9rem; color: var(--medium-gray); margin-bottom: 5px;">Recent Transactions:</div>
                                ${user.transactions && user.transactions.length > 0 ? 
                                    user.transactions.slice(0, 2).map(t => `
                                        <div style="font-size: 0.85rem; padding: 5px 0; border-bottom: 1px solid rgba(0, 0, 0, 0.05);">
                                            ${this.formatDate(t.date)} • ${t.description} • $${this.formatCurrency(t.amount)}
                                        </div>
                                    `).join('') : 
                                    '<div style="font-size: 0.85rem; color: var(--medium-gray);">No transactions yet</div>'
                                }
                            </div>
                        </div>
                    `;
                    container.appendChild(element);
                });
            },
            
            // Show settings section
            showSettingsSection: function(sectionId) {
                document.querySelectorAll('.settings-section').forEach(section => {
                    section.classList.remove('active');
                });
                
                document.querySelectorAll('.settings-menu-item').forEach(item => {
                    item.classList.remove('active');
                    if (item.getAttribute('data-section') === sectionId) {
                        item.classList.add('active');
                    }
                });
                
                document.getElementById(`${sectionId}-section`).classList.add('active');
            },
            
            // Change password
            changePassword: function() {
                const currentPassword = document.getElementById('current-password').value;
                const newPassword = document.getElementById('new-password').value;
                const confirmPassword = document.getElementById('confirm-password').value;
                
                if (currentPassword !== this.user.password) {
                    this.showAlert('Current password is incorrect', 'error');
                    return;
                }
                
                if (newPassword !== confirmPassword) {
                    this.showAlert('New passwords do not match', 'error');
                    return;
                }
                
                if (newPassword.length < 8) {
                    this.showAlert('New password must be at least 8 characters long', 'error');
                    return;
                }
                
                this.user.password = newPassword;
                this.saveData();
                
                this.showAlert('Password changed successfully', 'success');
                
                // Clear form
                document.getElementById('current-password').value = '';
                document.getElementById('new-password').value = '';
                document.getElementById('confirm-password').value = '';
            },
            
            // Contact security
            contactSecurity: function() {
                this.showAlert('Security team has been notified. You will receive a secure email within 15 minutes.', 'success');
            },
            
            // Update profile
            updateProfile: function() {
                const name = document.getElementById('profile-name').value;
                const email = document.getElementById('profile-email').value;
                
                if (name && email) {
                    this.user.name = name;
                    this.user.email = email;
                    this.saveData();
                    this.showAlert('Profile updated successfully', 'success');
                } else {
                    this.showAlert('Please fill all required fields', 'error');
                }
            },
            
            // Show new account modal
            showNewAccountModal: function() {
                document.getElementById('new-account-modal').classList.add('active');
            },
            
            // Create new account
            createNewAccount: function() {
                const name = document.getElementById('applicant-name').value;
                const email = document.getElementById('applicant-email').value;
                const phone = document.getElementById('applicant-phone').value;
                const ssn = document.getElementById('applicant-ssn').value;
                const address = document.getElementById('applicant-address').value;
                const accountType = document.getElementById('account-type').value;
                const initialDeposit = parseFloat(document.getElementById('initial-deposit').value);
                
                if (!name || !email || !phone || !ssn || !address || !accountType || !initialDeposit) {
                    this.showAlert('Please fill all required fields', 'error');
                    return;
                }
                
                if (initialDeposit < 1000) {
                    this.showAlert('Initial deposit must be at least $1,000', 'error');
                    return;
                }
                
                // Generate account details
                const username = name.toLowerCase().replace(/\s+/g, '') + Math.floor(Math.random() * 10000);
                const password = this.generatePassword();
                const quantumId = 'Q-' + name.toUpperCase().replace(/\s+/g, '-') + '-' + new Date().getFullYear();
                
                // Create new user
                const newUser = {
                    name: name,
                    username: username,
                    password: password,
                    email: email,
                    otpCode: Math.floor(10000000 + Math.random() * 90000000).toString(),
                    isLoggedIn: false,
                    quantumId: quantumId,
                    tier: accountType === 'elite' ? 'Elite Tier' : 'Premium Tier',
                    referralCode: 'CRB-' + name.substring(0, 2).toUpperCase() + '-2025'
                };
                
                this.otherUsers.push(newUser);
                this.saveData();
                
                // Show account details
                this.showAlert(`Account created successfully! Quantum ID: ${quantumId}`, 'success');
                
                // Display account details (in a real app, this would be sent via email)
                setTimeout(() => {
                    const accountDetails = `
                        <div style="background-color: rgba(0, 0, 0, 0.03); padding: 20px; border-radius: var(--radius); margin-top: 20px;">
                            <h3>Account Created Successfully!</h3>
                            <p><strong>Quantum ID:</strong> ${quantumId}</p>
                            <p><strong>Tier Level:</strong> ${newUser.tier}</p>
                            <p><strong>Username:</strong> ${username}</p>
                            <p><strong>Password:</strong> ${password}</p>
                            <p><strong>OTP Code:</strong> ${newUser.otpCode}</p>
                            <p><strong>Referral Code:</strong> ${newUser.referralCode}</p>
                            <p style="color: var(--danger); font-size: 0.9rem; margin-top: 15px;">
                                <i class="fas fa-exclamation-triangle"></i> 
                                IMPORTANT: Save these credentials securely. They will also be sent to ${email}.
                            </p>
                        </div>
                    `;
                    
                    const alertDiv = document.querySelector('.alert-container:last-child');
                    if (alertDiv) {
                        alertDiv.innerHTML += accountDetails;
                    }
                }, 500);
                
                this.hideModal('new-account-modal');
                
                // Clear form
                document.getElementById('applicant-name').value = '';
                document.getElementById('applicant-email').value = '';
                document.getElementById('applicant-phone').value = '';
                document.getElementById('applicant-ssn').value = '';
                document.getElementById('applicant-address').value = '';
                document.getElementById('initial-deposit').value = '';
            },
            
            // Show user login page
            showUserLoginPage: function() {
                // Create user login modal
                const modalHtml = `
                    <div id="user-login-modal" class="modal active">
                        <div class="modal-content" style="max-width: 500px;">
                            <div class="modal-header">
                                <h2>User Login</h2>
                                <button class="modal-close" id="user-login-close">&times;</button>
                            </div>
                            <div class="modal-body">
                                <div style="text-align: center; margin-bottom: 30px;">
                                    <div style="font-size: 3rem; color: var(--primary-blue); margin-bottom: 10px;">
                                        <i class="fas fa-user-shield"></i>
                                    </div>
                                    <h2 style="margin-bottom: 10px;">User Portal Login</h2>
                                    <p style="color: var(--medium-gray);">Access your personal banking portal</p>
                                </div>
                                
                                <form id="user-login-form">
                                    <div class="form-group">
                                        <label for="user-quantum-id">Quantum ID</label>
                                        <input type="text" id="user-quantum-id" placeholder="Enter your Quantum ID" required>
                                    </div>
                                    
                                    <div class="form-group">
                                        <label for="user-password">Encryption Key</label>
                                        <div class="input-with-icon">
                                            <input type="password" id="user-password" placeholder="Enter your password" required>
                                            <button type="button" id="user-toggle-password" class="input-icon">
                                                <i class="fas fa-eye"></i>
                                            </button>
                                        </div>
                                    </div>
                                    
                                    <button type="submit" class="btn btn-primary btn-block" style="margin-top: 20px;">
                                        <i class="fas fa-sign-in-alt"></i> Login to User Portal
                                    </button>
                                </form>
                                
                                <div style="margin-top: 30px; padding: 20px; background-color: rgba(0, 0, 0, 0.03); border-radius: var(--radius);">
                                    <h4 style="margin-bottom: 10px;">Don't have an account?</h4>
                                    <p style="color: var(--medium-gray); margin-bottom: 15px;">Your account must be created by an authorized CRB representative.</p>
                                    <button id="create-account-request" class="btn btn-outline-primary btn-block">
                                        Request Account Creation
                                    </button>
                                </div>
                            </div>
                        </div>
                    </div>
                `;
                
                const modalContainer = document.createElement('div');
                modalContainer.innerHTML = modalHtml;
                document.body.appendChild(modalContainer);
                
                // Add event listeners
                document.getElementById('user-login-close').addEventListener('click', () => {
                    document.getElementById('user-login-modal').remove();
                });
                
                document.getElementById('user-login-modal').addEventListener('click', (e) => {
                    if (e.target.id === 'user-login-modal') {
                        document.getElementById('user-login-modal').remove();
                    }
                });
                
                document.getElementById('user-toggle-password').addEventListener('click', () => {
                    const passwordInput = document.getElementById('user-password');
                    const toggleButton = document.getElementById('user-toggle-password');
                    
                    if (passwordInput.type === 'password') {
                        passwordInput.type = 'text';
                        toggleButton.innerHTML = '<i class="fas fa-eye-slash"></i>';
                    } else {
                        passwordInput.type = 'password';
                        toggleButton.innerHTML = '<i class="fas fa-eye"></i>';
                    }
                });
                
                document.getElementById('create-account-request').addEventListener('click', () => {
                    this.showAlert('Account creation request sent to CRB support team. You will receive an email with further instructions.', 'success');
                    document.getElementById('user-login-modal').remove();
                });
                
                document.getElementById('user-login-form').addEventListener('submit', (e) => {
                    e.preventDefault();
                    
                    const quantumId = document.getElementById('user-quantum-id').value;
                    const password = document.getElementById('user-password').value;
                    
                    // Check main user
                    if (quantumId === this.user.quantumId && password === this.user.password) {
                        this.user.isLoggedIn = true;
                        this.saveData();
                        this.showBankingPlatform();
                        this.showAlert('Login successful! Welcome to your elite banking dashboard.', 'success');
                        document.getElementById('user-login-modal').remove();
                        return;
                    }
                    
                    // Check other users
                    const foundUser = this.otherUsers.find(user => 
                        (user.quantumId === quantumId || user.username === quantumId) && 
                        user.password === password
                    );
                    
                    if (foundUser) {
                        this.showAlert(`Welcome ${foundUser.name}! Your user portal is being prepared.`, 'success');
                        document.getElementById('user-login-modal').remove();
                    } else {
                        this.showAlert('Invalid Quantum ID or Encryption Key.', 'error');
                    }
                });
            },
            
            // Show logout confirmation
            showLogoutConfirmation: function() {
                document.getElementById('logout-confirmation').style.display = 'flex';
            },
            
            // Hide logout confirmation
            hideLogoutConfirmation: function() {
                document.getElementById('logout-confirmation').style.display = 'none';
            },
            
            // Logout
            logout: function() {
                this.user.isLoggedIn = false;
                this.saveData();
                
                document.getElementById('banking-platform').style.display = 'none';
                document.getElementById('login-page').style.display = 'block';
                
                // Reset login form
                document.getElementById('login-step-2').classList.remove('active');
                document.getElementById('login-step-1').classList.add('active');
                
                // Clear inputs
                document.getElementById('username').value = '';
                document.getElementById('password').value = '';
                
                const otpInputs = document.querySelectorAll('.otp-input-8');
                otpInputs.forEach(input => {
                    input.value = '';
                });
                
                this.hideLogoutConfirmation();
                this.showAlert('You have been successfully logged out. Quantum session terminated.', 'info');
            },
            
            // Hide modal
            hideModal: function(modalId) {
                const modal = document.getElementById(modalId);
                if (modal) {
                    modal.classList.remove('active');
                }
            },
            
            // Show alert
            showAlert: function(message, type = 'info') {
                const alertContainer = document.querySelector('.alert-container');
                if (!alertContainer) return;
                
                const alertId = 'alert-' + Date.now();
                
                const alertHtml = `
                    <div id="${alertId}" class="alert alert-${type}">
                        <div class="alert-content">
                            <div class="alert-icon">
                                <i class="fas fa-${type === 'success' ? 'check-circle' : type === 'error' ? 'exclamation-circle' : 'info-circle'}"></i>
                            </div>
                            <div class="alert-message">${message}</div>
                            <button class="alert-close" onclick="document.getElementById('${alertId}').remove()">
                                <i class="fas fa-times"></i>
                            </button>
                        </div>
                    </div>
                `;
                
                alertContainer.insertAdjacentHTML('beforeend', alertHtml);
                
                // Auto remove after 5 seconds
                setTimeout(() => {
                    const alertElement = document.getElementById(alertId);
                    if (alertElement) {
                        alertElement.remove();
                    }
                }, 5000);
            },
            
            // Get current time
            getCurrentTime: function() {
                const now = new Date();
                let hours = now.getHours();
                const minutes = now.getMinutes().toString().padStart(2, '0');
                const ampm = hours >= 12 ? 'PM' : 'AM';
                hours = hours % 12;
                hours = hours ? hours : 12;
                return `${hours}:${minutes} ${ampm}`;
            },
            
            // Get user device
            getUserDevice: function() {
                const userAgent = navigator.userAgent;
                
                if (/iPhone|iPad|iPod/.test(userAgent)) {
                    return 'iOS Device';
                } else if (/Android/.test(userAgent)) {
                    return 'Android Device';
                } else if (/Windows/.test(userAgent)) {
                    return 'Windows PC';
                } else if (/Mac/.test(userAgent)) {
                    return 'Mac Computer';
                } else if (/Linux/.test(userAgent)) {
                    return 'Linux System';
                } else {
                    return 'Unknown Device';
                }
            },
            
            // Generate password
            generatePassword: function() {
                const chars = 'ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789!@#$%^&*';
                let password = '';
                for (let i = 0; i < 12; i++) {
                    password += chars.charAt(Math.floor(Math.random() * chars.length));
                }
                return password;
            },
            
            // Format currency
            formatCurrency: function(amount) {
                return new Intl.NumberFormat('en-US', {
                    minimumFractionDigits: 2,
                    maximumFractionDigits: 2
                }).format(amount);
            },
            
            // Format date
            formatDate: function(dateString) {
                try {
                    const options = { year: 'numeric', month: 'short', day: 'numeric' };
                    return new Date(dateString).toLocaleDateString('en-US', options);
                } catch (e) {
                    return dateString;
                }
            }
        };
        
        // Initialize the app when DOM is loaded
        document.addEventListener('DOMContentLoaded', function() {
            console.log("DOM fully loaded and parsed");
            bankApp.init();
        });
    </script>
</body>
</html>
