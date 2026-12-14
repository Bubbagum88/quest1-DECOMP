package com.facebook.redex;

import X.AbstractC001903z;
import X.AnonymousClass074;
import X.C02200Ke;
import java.util.Comparator;

/* loaded from: classes.dex */
public class IDxComparatorShape9S0000000 implements Comparator {
    public final int A00;

    public IDxComparatorShape9S0000000(int i) {
        this.A00 = i;
    }

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        int i;
        int i2;
        switch (this.A00) {
            case 0:
                byte[] bArr = (byte[]) obj;
                byte[] bArr2 = (byte[]) obj2;
                int length = bArr.length;
                int length2 = bArr2.length;
                if (length == length2) {
                    for (int i3 = 0; i3 < length; i3++) {
                        byte b = bArr[i3];
                        length2 = bArr2[i3];
                        if (b != length2) {
                            length = b;
                        }
                    }
                    return 0;
                }
                return length - length2;
            case 1:
                i = ((C02200Ke) obj).A01;
                i2 = ((C02200Ke) obj2).A01;
                break;
            case 2:
                i = ((AnonymousClass074) obj).A00;
                i2 = ((AnonymousClass074) obj2).A00;
                break;
            case 3:
                AbstractC001903z abstractC001903z = (AbstractC001903z) obj;
                AbstractC001903z abstractC001903z2 = (AbstractC001903z) obj2;
                if (abstractC001903z == null) {
                    return abstractC001903z2 == null ? 0 : -1;
                }
                if (abstractC001903z2 == null) {
                    return 1;
                }
                long j = abstractC001903z.A04 - abstractC001903z2.A04;
                if (j != 0) {
                    return j < 0 ? -1 : 1;
                }
                return 0;
            default:
                return 0;
        }
        return i - i2;
    }
}
