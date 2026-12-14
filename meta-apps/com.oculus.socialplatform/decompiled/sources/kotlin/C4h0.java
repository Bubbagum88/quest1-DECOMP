package kotlin;

import java.util.Arrays;
import java.util.Comparator;
import org.apache.commons.cli.HelpFormatter;

/* renamed from: X.4h0, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4h0 extends C4h3 {
    public C4gM A00;
    public int A01;
    public C4gz A02;
    public C4h2[] A03;
    public C4h2[] A04;

    public static final void A01(C4h0 c4h0, C4h2 c4h2) {
        int i = 0;
        while (true) {
            int i2 = c4h0.A01;
            if (i >= i2) {
                return;
            }
            C4h2[] c4h2Arr = c4h0.A03;
            if (c4h2Arr[i] != c4h2) {
                i++;
            } else {
                while (true) {
                    int i3 = i2 - 1;
                    if (i >= i3) {
                        c4h0.A01 = i3;
                        c4h2.A08 = false;
                        return;
                    } else {
                        int i4 = i + 1;
                        c4h2Arr[i] = c4h2Arr[i4];
                        i = i4;
                    }
                }
            }
        }
    }

    public static final void A00(final C4h0 c4h0, C4h2 c4h2) {
        C4h2[] c4h2Arr;
        int i = c4h0.A01 + 1;
        C4h2[] c4h2Arr2 = c4h0.A03;
        int length = c4h2Arr2.length;
        if (i > length) {
            C4h2[] c4h2Arr3 = (C4h2[]) Arrays.copyOf(c4h2Arr2, length << 1);
            c4h0.A03 = c4h2Arr3;
            c4h0.A04 = (C4h2[]) Arrays.copyOf(c4h2Arr3, c4h2Arr3.length << 1);
        }
        C4h2[] c4h2Arr4 = c4h0.A03;
        int i2 = c4h0.A01;
        c4h2Arr4[i2] = c4h2;
        int i3 = i2 + 1;
        c4h0.A01 = i3;
        if (i3 > 1 && c4h2Arr4[i3 - 1].A04 > c4h2.A04) {
            int i4 = 0;
            do {
                c4h2Arr = c4h0.A04;
                c4h2Arr[i4] = c4h2Arr4[i4];
                i4++;
            } while (i4 < i3);
            Arrays.sort(c4h2Arr, 0, i3, new Comparator<C4h2>() { // from class: X.4gy
                @Override // java.util.Comparator
                public final /* bridge */ /* synthetic */ int compare(C4h2 c4h22, C4h2 c4h23) {
                    return c4h22.A04 - c4h23.A04;
                }
            });
            for (int i5 = 0; i5 < c4h0.A01; i5++) {
                c4h0.A03[i5] = c4h0.A04[i5];
            }
        }
        c4h2.A08 = true;
        c4h2.A01(c4h0);
    }

    @Override // kotlin.C4h3
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("");
        A0j.append(" goal -> (");
        A0j.append(super.A00);
        String A0Z = AnonymousClass001.A0Z(") : ", A0j);
        for (int i = 0; i < this.A01; i++) {
            C4h2 c4h2 = this.A03[i];
            C4gz c4gz = this.A02;
            c4gz.A01 = c4h2;
            StringBuilder A0i = AnonymousClass001.A0i(A0Z);
            A0i.append(c4gz);
            A0Z = AnonymousClass001.A0Z(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, A0i);
        }
        return A0Z;
    }

    public C4h0(C4gM c4gM) {
        super(c4gM);
        this.A03 = new C4h2[128];
        this.A04 = new C4h2[128];
        this.A01 = 0;
        this.A02 = new C4gz(this, this);
        this.A00 = c4gM;
    }
}
