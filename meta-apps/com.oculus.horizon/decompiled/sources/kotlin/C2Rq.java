package kotlin;

import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Map;

/* renamed from: X.2Rq, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Rq {
    public int A00;
    public int A01;
    public ArrayList<C2SK> A02;
    public Map<Short, Integer> A03;

    public final C2SK A00(short s) {
        int iIntValue;
        Integer num = this.A03.get(Short.valueOf(s));
        if (num == null || (iIntValue = num.intValue()) >= this.A00) {
            return null;
        }
        return this.A02.get(iIntValue);
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("extensions{extensions=");
        sbA0f.append(Arrays.toString(this.A02.toArray()));
        sbA0f.append(", idx=");
        sbA0f.append(this.A00);
        sbA0f.append(", totalNetworkBytes=");
        sbA0f.append(this.A01);
        return AnonymousClass000.A0X(sbA0f);
    }

    public C2Rq(byte[] bArr) throws C2SS {
        int length = bArr.length;
        this.A03 = AnonymousClass000.A0l();
        int i = 0;
        this.A01 = 0;
        this.A00 = 0;
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        ByteBuffer byteBufferWrap = ByteBuffer.wrap(bArr);
        while (i < length) {
            short s = byteBufferWrap.getShort();
            byte[] bArr2 = new byte[2];
            byteBufferWrap.get(bArr2);
            int iA01 = C2Rf.A01(bArr2);
            byte[] bArr3 = new byte[iA01];
            byteBufferWrap.get(bArr3);
            arrayListA0j.add(new C2SK(bArr3, s));
            this.A03.put(Short.valueOf(s), Integer.valueOf(this.A00));
            this.A00++;
            i += iA01 + 4;
        }
        if (i != length) {
            throw C2SS.A00("Error while parsing extension", (byte) 80);
        }
        this.A01 = i;
        this.A02 = AnonymousClass000.A0j();
        this.A02 = C08540qd.A0p(arrayListA0j);
    }

    public C2Rq() {
        this.A00 = 0;
        this.A01 = 0;
        this.A02 = AnonymousClass000.A0j();
    }
}
