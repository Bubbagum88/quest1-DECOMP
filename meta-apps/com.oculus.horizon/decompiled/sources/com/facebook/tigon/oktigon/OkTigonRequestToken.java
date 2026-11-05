package com.facebook.tigon.oktigon;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.tigon.javaservice.AbstractRequestToken;
import java.io.IOException;
import java.net.SocketTimeoutException;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C04660fM;
import kotlin.C05650kE;
import kotlin.C0AW;
import kotlin.C0BV;
import kotlin.C0fN;
import kotlin.C0fT;
import kotlin.InterfaceC04300eV;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OkTigonRequestToken extends AbstractRequestToken implements InterfaceC04300eV {
    public static final String TAG;
    public C0BV mActiveCall;

    private native void failure(int i, String str, int i2, String str2);

    private native void success(int i, String[] strArr, long j, byte[] bArr);

    @Override // com.facebook.tigon.javaservice.AbstractRequestToken
    public void changeHttpPriority(byte b, boolean z) {
    }

    static {
        C05650kE.A02("oktigon");
        TAG = "OkTigonRequestToken";
    }

    @Override // com.facebook.tigon.javaservice.AbstractRequestToken
    public void cancel() throws IOException {
        this.mActiveCall.A03();
    }

    @Override // kotlin.InterfaceC04300eV
    public void onFailure(C0BV c0bv, IOException iOException) {
        int i;
        if (iOException instanceof SocketTimeoutException) {
            i = 2;
        } else {
            i = 3;
            if ("Canceled".equals(iOException.getMessage())) {
                i = 1;
            }
        }
        failure(i, "OkTigonErrorDomain", 0, iOException.toString());
    }

    @Override // kotlin.InterfaceC04300eV
    public void onResponse(C0BV c0bv, C04660fM c04660fM) throws IOException {
        String strA01;
        C0fN c0fN = c04660fM.A0B;
        long jA00 = c0fN.A00();
        if (jA00 <= 2147483647L) {
            C0AW c0awA03 = c0fN.A03();
            try {
                byte[] bArrA6m = c0awA03.A6m();
                C0fT.A05(c0awA03);
                if (jA00 != -1) {
                    int length = bArrA6m.length;
                    if (jA00 != length) {
                        StringBuilder sbA0f = AnonymousClass000.A0f("Content-Length (");
                        sbA0f.append(jA00);
                        sbA0f.append(") and stream length (");
                        sbA0f.append(length);
                        strA01 = AnonymousClass000.A0U(") disagree", sbA0f);
                    }
                }
                int i = c04660fM.A01;
                String[] strArr = c04660fM.A06.A00;
                int length2 = strArr.length >> 1;
                String[] strArr2 = new String[length2 << 1];
                int i2 = 0;
                for (int i3 = 0; i3 < length2; i3++) {
                    int i4 = i2 + 1;
                    int i5 = i3 << 1;
                    strArr2[i2] = strArr[i5];
                    i2 = i4 + 1;
                    strArr2[i4] = strArr[i5 + 1];
                }
                success(i, strArr2, bArrA6m.length, bArrA6m);
                c0fN.close();
                return;
            } catch (Throwable th) {
                C0fT.A05(c0awA03);
                throw th;
            }
        }
        strA01 = C003303x.A01(jA00, "Cannot buffer entire body for content length: ");
        throw AnonymousClass000.A0E(strA01);
    }

    public OkTigonRequestToken(HybridData hybridData) {
        super(hybridData);
    }
}
