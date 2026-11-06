package X;

import android.os.Bundle;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0oB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16180oB implements InterfaceC35321m5 {
    public final Set<String> A00 = AnonymousClass000.A0z();

    public C16180oB(C2HD c2hd) {
        c2hd.A03(this, "androidx.savedstate.Restarter");
    }

    @Override // X.InterfaceC35321m5
    public final Bundle AL8() {
        C12230gM[] c12230gMArr;
        C13880jg c13880jg = C13880jg.A00;
        if (c13880jg.isEmpty()) {
            c12230gMArr = new C12230gM[0];
        } else {
            ArrayList arrayListA0u = AnonymousClass000.A0u(c13880jg.size());
            Iterator<Map.Entry> it = c13880jg.entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(it);
                C12230gM.A05(entryA0x.getKey(), entryA0x.getValue(), arrayListA0u);
            }
            c12230gMArr = (C12230gM[]) arrayListA0u.toArray(new C12230gM[0]);
        }
        Bundle bundleA00 = AbstractC15370mY.A00((C12230gM[]) Arrays.copyOf(c12230gMArr, c12230gMArr.length));
        List listA0F = AbstractC11420ej.A0F(this.A00);
        C12060fs.A0P(listA0F, 2);
        bundleA00.putStringArrayList("classes_to_restore", listA0F instanceof ArrayList ? (ArrayList) listA0F : AnonymousClass000.A0v(listA0F));
        return bundleA00;
    }
}
