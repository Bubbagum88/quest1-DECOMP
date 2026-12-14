package com.facebook.tigon.oktigon;

import X.AbstractC132513k;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0Q5;
import X.C0S9;
import X.C11I;
import X.C132613l;
import X.C14N;
import X.C14Y;
import X.InterfaceC132413j;
import com.facebook.jni.HybridData;
import com.facebook.tigon.javaservice.AbstractRequestToken;
import java.io.IOException;
import java.net.SocketTimeoutException;

/* loaded from: classes2.dex */
public class OkTigonRequestToken extends AbstractRequestToken implements C11I {
    public static final String TAG;
    public C14N mActiveCall;

    private native void failure(int i, String str, int i2, String str2);

    private native void success(int i, String[] strArr, long j, byte[] bArr);

    @Override // com.facebook.tigon.javaservice.AbstractRequestToken
    public void changeHttpPriority(byte b, boolean z) {
    }

    static {
        C0Q5.A02("oktigon");
        TAG = "OkTigonRequestToken";
    }

    @Override // com.facebook.tigon.javaservice.AbstractRequestToken
    public void cancel() {
        this.mActiveCall.A01();
    }

    @Override // X.C11I
    public void onFailure(C14N c14n, IOException iOException) {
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

    @Override // X.C11I
    public void onResponse(C14N c14n, C14Y c14y) {
        String A00;
        AbstractC132513k abstractC132513k = c14y.A0B;
        long A002 = abstractC132513k.A00();
        if (A002 <= 2147483647L) {
            InterfaceC132413j A02 = abstractC132513k.A02();
            try {
                byte[] A5Q = A02.A5Q();
                C132613l.A05(A02);
                if (A002 != -1) {
                    int length = A5Q.length;
                    if (A002 != length) {
                        StringBuilder A0O = AnonymousClass000.A0O("Content-Length (");
                        A0O.append(A002);
                        A0O.append(") and stream length (");
                        A0O.append(length);
                        A00 = AnonymousClass000.A0G(") disagree", A0O);
                    }
                }
                int i = c14y.A02;
                String[] strArr = c14y.A06.A00;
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
                success(i, strArr2, A5Q.length, A5Q);
                abstractC132513k.close();
                return;
            } catch (Throwable th) {
                C132613l.A05(A02);
                throw th;
            }
        }
        A00 = AnonymousClass002.A00(A002, "Cannot buffer entire body for content length: ");
        throw C0S9.A0P(A00);
    }

    public OkTigonRequestToken(HybridData hybridData) {
        super(hybridData);
    }
}
