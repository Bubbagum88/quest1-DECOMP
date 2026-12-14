package X;

import android.text.TextUtils;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.1Nk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16581Nk {
    public static final String A09 = C16v.A01("WorkContinuationImpl");
    public boolean A00;
    public C1VU A01;
    public final C1N6 A02;
    public final Integer A03;
    public final String A04;
    public final List A05;
    public final List A06;
    public final List A07;
    public final List A08;

    public static boolean A01(C16581Nk continuation, Set visited) {
        List list = continuation.A05;
        visited.addAll(list);
        Set A00 = A00(continuation);
        Iterator it = visited.iterator();
        while (it.hasNext()) {
            if (A00.contains(it.next())) {
                return true;
            }
        }
        List list2 = continuation.A06;
        if (list2 != null && !list2.isEmpty()) {
            Iterator it2 = list2.iterator();
            while (it2.hasNext()) {
                if (A01((C16581Nk) it2.next(), visited)) {
                    return true;
                }
            }
        }
        visited.removeAll(list);
        return false;
    }

    public final C1VU A02() {
        if (this.A00) {
            C16v.A00().A04(A09, String.format("Already enqueued work ids (%s)", TextUtils.join(", ", this.A05)), new Throwable[0]);
        } else {
            RunnableC16571Nj runnableC16571Nj = new RunnableC16571Nj(this);
            C18t.A00(runnableC16571Nj, this.A02.A06);
            this.A01 = runnableC16571Nj.A00;
        }
        return this.A01;
    }

    public C16581Nk(C1N6 workManagerImpl, Integer name, String existingWorkPolicy, List work, List parents) {
        this.A02 = workManagerImpl;
        this.A04 = existingWorkPolicy;
        this.A03 = name;
        this.A07 = work;
        this.A06 = parents;
        this.A05 = AnonymousClass001.A0Q(work.size());
        this.A08 = AnonymousClass000.A0i();
        if (parents != null) {
            Iterator it = parents.iterator();
            while (it.hasNext()) {
                this.A08.addAll(((C16581Nk) it.next()).A08);
            }
        }
        for (int i = 0; i < work.size(); i++) {
            String obj = ((C1RR) work.get(i)).A02.toString();
            this.A05.add(obj);
            this.A08.add(obj);
        }
    }

    public static Set A00(C16581Nk continuation) {
        HashSet A0R = AnonymousClass001.A0R();
        List list = continuation.A06;
        if (list != null && !list.isEmpty()) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                A0R.addAll(((C16581Nk) it.next()).A05);
            }
        }
        return A0R;
    }

    public C16581Nk() {
    }
}
