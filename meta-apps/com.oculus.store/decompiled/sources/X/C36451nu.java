package X;

import android.os.Bundle;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Map;

/* renamed from: X.1nu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36451nu implements InterfaceC35321m5 {
    public Bundle A00;
    public boolean A01;
    public final InterfaceC16980pn A02;
    public final C2HD A03;

    public C36451nu(InterfaceC47602Qi interfaceC47602Qi, C2HD c2hd) {
        C12060fs.A0P(c2hd, 0);
        C12060fs.A0P(interfaceC47602Qi, 1);
        this.A03 = c2hd;
        this.A02 = new C36021nD(new C1X5(interfaceC47602Qi, 3));
    }

    public final void A00() {
        C12230gM[] c12230gMArr;
        if (this.A01) {
            return;
        }
        Bundle bundleA00 = this.A03.A00("androidx.lifecycle.internal.SavedStateHandlesProvider");
        C13880jg c13880jg = C13880jg.A00;
        if (c13880jg.isEmpty()) {
            c12230gMArr = new C12230gM[0];
        } else {
            ArrayList arrayList = new ArrayList(c13880jg.size());
            for (Map.Entry entry : c13880jg.entrySet()) {
                arrayList.add(new C12230gM(entry.getKey(), entry.getValue()));
            }
            c12230gMArr = (C12230gM[]) arrayList.toArray(new C12230gM[0]);
        }
        Bundle bundleA002 = AbstractC15370mY.A00((C12230gM[]) Arrays.copyOf(c12230gMArr, c12230gMArr.length));
        Bundle bundle = this.A00;
        if (bundle != null) {
            bundleA002.putAll(bundle);
        }
        if (bundleA00 != null) {
            bundleA002.putAll(bundleA00);
        }
        this.A00 = bundleA002;
        this.A01 = true;
        this.A02.getValue();
    }

    @Override // X.InterfaceC35321m5
    public final Bundle AL8() {
        C12230gM[] c12230gMArr;
        C13880jg c13880jg = C13880jg.A00;
        if (c13880jg.isEmpty()) {
            c12230gMArr = new C12230gM[0];
        } else {
            ArrayList arrayList = new ArrayList(c13880jg.size());
            for (Map.Entry entry : c13880jg.entrySet()) {
                arrayList.add(new C12230gM(entry.getKey(), entry.getValue()));
            }
            c12230gMArr = (C12230gM[]) arrayList.toArray(new C12230gM[0]);
        }
        Bundle bundleA00 = AbstractC15370mY.A00((C12230gM[]) Arrays.copyOf(c12230gMArr, c12230gMArr.length));
        Bundle bundle = this.A00;
        if (bundle != null) {
            bundleA00.putAll(bundle);
        }
        for (Map.Entry<String, C1IY> entry2 : ((C36471nw) this.A02.getValue()).A00.entrySet()) {
            String key = entry2.getKey();
            Bundle bundleAL8 = entry2.getValue().A00.A00.AL8();
            C12060fs.A0P(bundleAL8, 0);
            if (!bundleAL8.isEmpty()) {
                C12060fs.A0P(key, 1);
                bundleA00.putBundle(key, bundleAL8);
            }
        }
        this.A01 = false;
        return bundleA00;
    }
}
