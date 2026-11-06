package X;

import android.view.View;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.1IW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1IW implements C1IU {
    public final List<C26Z> A03;
    public final List<C26Z> A04;
    public final Map<String, Map<Integer, C435126p>> A01 = AnonymousClass000.A0w();
    public final Map<String, Boolean> A00 = AnonymousClass000.A0w();
    public final Map<String, C26Z> A02 = AnonymousClass000.A0w();
    public final Set A05 = new CopyOnWriteArraySet();

    public C1IW() {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        this.A03 = arrayListA0t;
        this.A04 = Collections.unmodifiableList(arrayListA0t);
    }

    public static final void A00(C1IW c1iw, String str) {
        Iterator it = c1iw.A05.iterator();
        while (it.hasNext()) {
            AnonymousClass262<StereoViewType> anonymousClass262 = ((C26X) it.next()).A00;
            if (anonymousClass262.A0B.contains(str)) {
                anonymousClass262.A0H = true;
                AnonymousClass262.A04(anonymousClass262);
            }
        }
    }

    public final void A01(AnonymousClass265 anonymousClass265, String str) {
        if (((Map) AnonymousClass003.A0W(str, this.A01)).remove(Integer.valueOf(anonymousClass265.getId())) != null) {
            Object obj = (C26Z) this.A02.get(str);
            if (obj instanceof View) {
                ((View) obj).invalidate();
            }
            AnonymousClass001.A1H(str, this.A00, true);
            A00(this, str);
        }
    }

    @Override // X.C1IU
    public final void A1Z(C26X c26x) {
        C12060fs.A0P(c26x, 0);
        this.A05.add(c26x);
    }

    @Override // X.C1IU
    public final List<C26Z> A93(List<String> list) {
        C12060fs.A0P(list, 0);
        List<C26Z> list2 = this.A03;
        list2.clear();
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C26Z c26z = this.A02.get(list.get(i));
            if (c26z != null) {
                list2.add(c26z);
            }
        }
        return this.A04;
    }

    @Override // X.C1IU
    public final void AKG(C26X c26x) {
        C12060fs.A0P(c26x, 0);
        this.A05.remove(c26x);
    }
}
