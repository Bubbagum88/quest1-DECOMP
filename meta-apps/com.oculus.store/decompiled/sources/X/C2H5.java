package X;

import android.os.Bundle;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Map;

/* renamed from: X.2H5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2H5 {
    public final C2HD A00;
    public final C2HW A01;

    public C2H5(C2HW c2hw) {
        this.A01 = c2hw;
        this.A00 = new C2HD(c2hw);
    }

    public final void A00(Bundle bundle) {
        C2HW c2hw = this.A01;
        if (!c2hw.A01) {
            c2hw.A00();
        }
        C2Q6 c2q6 = c2hw.A04;
        if (c2q6.A7y().A01.compareTo(EnumC35191ls.A06) >= 0) {
            StringBuilder sb = new StringBuilder("performRestore cannot be called when owner is ");
            sb.append(c2q6.A7y().A01);
            throw new IllegalStateException(sb.toString());
        }
        if (c2hw.A03) {
            throw new IllegalStateException("SavedStateRegistry was already restored.");
        }
        Bundle bundle2 = null;
        if (bundle != null && bundle.containsKey("androidx.lifecycle.BundlableSavedStateRegistry.key") && (bundle2 = bundle.getBundle("androidx.lifecycle.BundlableSavedStateRegistry.key")) == null) {
            throw new IllegalArgumentException(AbstractC10410d4.A0O("No valid saved state was found for the key '", "androidx.lifecycle.BundlableSavedStateRegistry.key", "'. It may be missing, null, or not of the expected type. This can occur if the value was saved with a different type or if the saved state was modified unexpectedly."));
        }
        c2hw.A00 = bundle2;
        c2hw.A03 = true;
    }

    public final void A01(Bundle bundle) {
        C12230gM[] c12230gMArr;
        C2HW c2hw = this.A01;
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
        Bundle bundle2 = c2hw.A00;
        if (bundle2 != null) {
            bundleA00.putAll(bundle2);
        }
        synchronized (c2hw.A05) {
            for (Map.Entry<String, InterfaceC35321m5> entry2 : c2hw.A06.entrySet()) {
                String key = entry2.getKey();
                Bundle bundleAL8 = entry2.getValue().AL8();
                C12060fs.A0P(key, 1);
                C12060fs.A0P(bundleAL8, 2);
                bundleA00.putBundle(key, bundleAL8);
            }
        }
        if (bundleA00.isEmpty()) {
            return;
        }
        bundle.putBundle("androidx.lifecycle.BundlableSavedStateRegistry.key", bundleA00);
    }
}
