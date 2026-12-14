package com.facebook.privacy.e2ee.decryption;

import java.util.List;

/* loaded from: classes.dex */
public interface DecryptionCallback {

    public enum OverallDecryptionResponse {
        ALL_DECRYPTION_SUCCESS,
        SOME_DECRYPTION_FAILURE,
        ALL_DECRYPTION_FAILURE,
        INPUT_DATA_EMPTY
    }

    void onComplete(List<DecryptionResult> list, OverallDecryptionResponse overallDecryptionResponse);
}
