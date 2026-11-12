package com.facebook.tigon.oktigon;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.tigon.javaservice.AbstractRequestToken;
import java.io.IOException;
import java.net.SocketTimeoutException;
import kotlin.AbstractC06981gJ;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C06571fP;
import kotlin.C06621fW;
import kotlin.C06691ff;
import kotlin.C06701fk;
import kotlin.C06711fl;
import kotlin.C06781fs;
import kotlin.C0AB;
import kotlin.C0Gn;
import kotlin.C1jh;
import kotlin.InterfaceC07191gu;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OkTigonRequestToken extends AbstractRequestToken implements C1jh {
    public static final String TAG;
    public C06621fW mActiveCall;

    private native void failure(int i, String str, int i2, String str2);

    private native void success(int i, String[] strArr, long j, byte[] bArr);

    @Override // com.facebook.tigon.javaservice.AbstractRequestToken
    public void changeHttpPriority(byte b, boolean z) {
    }

    static {
        C0AB.A01("oktigon");
        TAG = "OkTigonRequestToken";
    }

    @Override // com.facebook.tigon.javaservice.AbstractRequestToken
    public void cancel() throws IOException {
        InterfaceC07191gu interfaceC07191gu;
        C06701fk c06701fk;
        C06691ff c06691ff = this.mActiveCall.A03;
        c06691ff.A04 = true;
        C06711fl c06711fl = c06691ff.A01;
        if (c06711fl != null) {
            synchronized (c06711fl.A08) {
                c06711fl.A04 = true;
                interfaceC07191gu = c06711fl.A03;
                c06701fk = c06711fl.A02;
            }
            if (interfaceC07191gu != null) {
                interfaceC07191gu.cancel();
            } else if (c06701fk != null) {
                C06571fP.A06(c06701fk.A03);
            }
        }
    }

    @Override // kotlin.C1jh
    public void onFailure(C06621fW c06621fW, IOException iOException) {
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

    @Override // kotlin.C1jh
    public void onResponse(C06621fW c06621fW, C06781fs c06781fs) throws IOException {
        String strA02;
        AbstractC06981gJ abstractC06981gJ = c06781fs.A0B;
        long jA00 = abstractC06981gJ.A00();
        if (jA00 <= 2147483647L) {
            C0Gn c0GnA03 = abstractC06981gJ.A03();
            try {
                byte[] bArrA5N = c0GnA03.A5N();
                C06571fP.A05(c0GnA03);
                if (jA00 != -1) {
                    int length = bArrA5N.length;
                    if (jA00 != length) {
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("Content-Length (");
                        sbA0Y.append(jA00);
                        sbA0Y.append(") and stream length (");
                        sbA0Y.append(length);
                        strA02 = AnonymousClass000.A0Q(") disagree", sbA0Y);
                    }
                }
                int i = c06781fs.A01;
                String[] strArr = c06781fs.A06.A00;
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
                success(i, strArr2, bArrA5N.length, bArrA5N);
                abstractC06981gJ.close();
                return;
            } catch (Throwable th) {
                C06571fP.A05(c0GnA03);
                throw th;
            }
        }
        strA02 = AnonymousClass008.A02(jA00, "Cannot buffer entire body for content length: ");
        throw AnonymousClass000.A0D(strA02);
    }

    public OkTigonRequestToken(HybridData hybridData) {
        super(hybridData);
    }
}
