package com.oculus.companion.gattble.phonenotifications.authentication;

import android.util.Log;
import com.oculus.companion.gattble.phonenotifications.ANCSByteArrayOutputStream;
import com.oculus.companion.server.connection.CertificateModule;
import java.io.IOException;

/* loaded from: classes.dex */
public class NotificationAuthenticationResponse {
    private static final String TAG = "NotificationAuthenticationResponse";
    private final byte[] mChallenge;
    private final byte[] mPublicKey;

    public NotificationAuthenticationResponse(byte[] bArr, byte[] bArr2) {
        this.mPublicKey = bArr;
        this.mChallenge = bArr2;
    }

    public byte[] build(CertificateModule certificateModule) {
        try {
            ANCSByteArrayOutputStream aNCSByteArrayOutputStream = new ANCSByteArrayOutputStream();
            aNCSByteArrayOutputStream.write(this.mPublicKey);
            aNCSByteArrayOutputStream.write(this.mChallenge);
            byte[] sign = certificateModule.sign(aNCSByteArrayOutputStream.toByteArray());
            aNCSByteArrayOutputStream.close();
            ANCSByteArrayOutputStream aNCSByteArrayOutputStream2 = new ANCSByteArrayOutputStream();
            aNCSByteArrayOutputStream2.writeInt32(this.mPublicKey.length);
            aNCSByteArrayOutputStream2.write(this.mPublicKey);
            aNCSByteArrayOutputStream2.writeInt32(sign.length);
            aNCSByteArrayOutputStream2.write(sign);
            byte[] byteArray = aNCSByteArrayOutputStream2.toByteArray();
            aNCSByteArrayOutputStream2.close();
            return byteArray;
        } catch (IOException e) {
            Log.e(TAG, "Unable to populate authentication response command", e);
            return null;
        }
    }
}
