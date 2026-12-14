package com.oculus.backuptransportservice.crypto;

/* loaded from: classes.dex */
public class PinManagerContract {
    private static final String ACTION_BASE = "com.oculus.backuptransportservice.crypto.pin.";
    public static final String ACTION_CREATE_PIN = "com.oculus.backuptransportservice.crypto.pin.create_pin";
    public static final String ACTION_DOES_CUSTOM_PIN_ALREADY_EXIST = "com.oculus.backuptransportservice.crypto.pin.does_custom_pin_already_exist";
    public static final String ACTION_RESET_FORGOTTEN_PIN = "com.oculus.backuptransportservice.crypto.pin.reset_forgotten_pin";
    public static final String ACTION_RESET__PIN = "com.oculus.backuptransportservice.crypto.pin.reset_pin";
    public static final String ACTION_VERIFY_PIN = "com.oculus.backuptransportservice.crypto.pin.verify_pin";
    public static final String EXTRA_ERROR_MESSAGE = "error_message";
    public static final String EXTRA_NEW_PIN = "new_pin";
    public static final String EXTRA_OLD_PIN = "old_pin";
    public static final String EXTRA_REMAINING_LOGIN_ATTEMPTS = "remaining_login_attempts";
    public static final String EXTRA_RESULT = "result";
    public static final String EXTRA_RESULT_RECEIVER = "result_receiver";
    public static final String PACKAGE_NAME = "com.oculus.backuptransportservice";
    public static final int RECEIVER_ERROR_CODE = -1;
    public static final int RECEIVER_SUCCESS_CODE = 0;
    public static final String SERVICE_NAME = "com.oculus.backuptransportservice.crypto.PinManagerService";
}
