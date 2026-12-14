package com.facebook.vesta;

/* loaded from: classes.dex */
public final class VestaClientException extends Exception {
    public final VestaClientError error;

    public enum VestaClientError {
        FAILED_JNI_TRANSLATION,
        INVALID_USER_PASSWORD,
        MALFORMED_SERVER_RESPONSE,
        MALFORMED_CLIENT_INPUT,
        ENCRYPTION_FAILURE,
        DECRYPTION_FAILURE,
        SERIALIZATION_FAILURE,
        DESERIALIZATION_FAILURE,
        RSA_INVALID_KEY,
        RSA_VERIFICATION_FAILURE,
        ED25519_INVALID_KEY,
        ED25519_VERIFICATION_FAILURE,
        UNKNOWN_ERROR_CODE
    }

    public VestaClientException(int i) {
        switch (i) {
            case 1:
                this.error = VestaClientError.FAILED_JNI_TRANSLATION;
                break;
            case 2:
                this.error = VestaClientError.INVALID_USER_PASSWORD;
                break;
            case 3:
                this.error = VestaClientError.MALFORMED_SERVER_RESPONSE;
                break;
            case 4:
                this.error = VestaClientError.MALFORMED_CLIENT_INPUT;
                break;
            case 5:
                this.error = VestaClientError.ENCRYPTION_FAILURE;
                break;
            case 6:
                this.error = VestaClientError.DECRYPTION_FAILURE;
                break;
            case 7:
                this.error = VestaClientError.SERIALIZATION_FAILURE;
                break;
            case 8:
                this.error = VestaClientError.DESERIALIZATION_FAILURE;
                break;
            case 9:
                this.error = VestaClientError.RSA_INVALID_KEY;
                break;
            case 10:
                this.error = VestaClientError.RSA_VERIFICATION_FAILURE;
                break;
            case 11:
                this.error = VestaClientError.ED25519_INVALID_KEY;
                break;
            case 12:
                this.error = VestaClientError.ED25519_VERIFICATION_FAILURE;
                break;
            default:
                this.error = VestaClientError.UNKNOWN_ERROR_CODE;
                break;
        }
    }
}
