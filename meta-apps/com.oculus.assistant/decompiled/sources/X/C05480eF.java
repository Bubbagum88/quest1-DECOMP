package X;

import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.messenger.assistant.thrift.Request;
import java.nio.ByteBuffer;
import java.util.List;

/* renamed from: X.0eF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05480eF {
    public int A00;
    public final AbstractC02040Ff A01;
    public final C02300Mu A02;
    public final Request A03;
    public final C0DU A04;
    public final ByteBuffer A05;
    public final List A06;

    public C05480eF(C02300Mu c02300Mu, Request request) {
        this.A03 = request;
        this.A02 = c02300Mu;
        List list = (List) request.A00(2);
        C02940Rv.A06(list);
        this.A06 = list;
        byte[] bArr = (byte[]) request.A00(3);
        C02940Rv.A06(bArr);
        ByteBuffer wrap = ByteBuffer.wrap(bArr);
        this.A05 = wrap;
        C0DU c0du = new C0DU();
        this.A04 = c0du;
        C02940Rv.A03(wrap);
        AbstractC02040Ff A2x = c0du.A2x(new C0DJ(new C0h6(wrap)));
        C02940Rv.A06(A2x);
        this.A01 = A2x;
    }

    public static final boolean A00(C05480eF c05480eF, int i) {
        boolean z = false;
        do {
            int i2 = c05480eF.A00;
            List list = c05480eF.A06;
            if (i2 < list.size()) {
                Integer num = (Integer) C0S9.A0V((HyperThriftBase) list.get(c05480eF.A00));
                C02940Rv.A06(num);
                int intValue = num.intValue();
                if (intValue <= i) {
                    z = true;
                    if (intValue != i) {
                        z = false;
                        ByteBuffer byteBuffer = c05480eF.A05;
                        int position = byteBuffer.position();
                        Integer A0H = C0SA.A0H((HyperThriftBase) list.get(c05480eF.A00), 1);
                        C02940Rv.A06(A0H);
                        byteBuffer.position(position + A0H.intValue());
                    }
                    c05480eF.A00++;
                }
            }
            StringBuilder A0O = AnonymousClass000.A0O("not existing param ");
            A0O.append(i);
            A0O.append(", [service ");
            Request request = c05480eF.A03;
            A0O.append(C0S9.A0V(request));
            A0O.append(", method ");
            C0S9.A10(request, A0O, 1);
            C0LX.A0F("assistant.RpcReader", AnonymousClass000.A0J(A0O, ']'));
            break;
        } while (!z);
        return z;
    }

    public final HyperThriftBase A01(String str, int i) {
        if (!A00(this, i)) {
            return null;
        }
        C0DU c0du = this.A04;
        ByteBuffer byteBuffer = this.A05;
        C02940Rv.A02(byteBuffer);
        AbstractC02040Ff A2x = c0du.A2x(new C0DJ(new C0h6(byteBuffer)));
        C02940Rv.A06(A2x);
        return this.A02.A00(A2x, str);
    }
}
