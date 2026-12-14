package com.oculus.companion.gattble.phonenotifications.authentication;

import android.util.Log;
import com.oculus.companion.gattble.phonenotifications.ANCSByteArrayInputStream;
import com.oculus.companion.gattble.phonenotifications.ANCSByteArrayOutputStream;
import java.io.IOException;

/* loaded from: classes.dex */
public class NotificationAuthenticationRequest {
    private static final String TAG = "NotificationAuthenticationRequest";
    private byte[] mPublicKey = null;
    private byte[] mChallenge = null;
    private final ANCSByteArrayOutputStream mUnprocessedPayload = new ANCSByteArrayOutputStream();

    public NotificationAuthenticationRequest(byte[] bArr) {
        appendPayload(bArr);
    }

    public void appendPayload(byte[] bArr) {
        try {
            this.mUnprocessedPayload.write(bArr);
            ANCSByteArrayInputStream aNCSByteArrayInputStream = new ANCSByteArrayInputStream(this.mUnprocessedPayload.toByteArray());
            this.mPublicKey = aNCSByteArrayInputStream.readBytes(aNCSByteArrayInputStream.readInt32());
            this.mChallenge = aNCSByteArrayInputStream.readBytes(aNCSByteArrayInputStream.readInt32());
            aNCSByteArrayInputStream.close();
        } catch (IOException e) {
            Log.e(TAG, "Unable to parse auth request payload yet. Probably not complete.", e);
        }
    }

    public boolean isComplete() {
        return (this.mPublicKey == null || this.mChallenge == null) ? false : true;
    }

    public byte[] getRemotePublicKey() {
        return this.mPublicKey;
    }

    public byte[] getChallenge() {
        return this.mChallenge;
    }
}
