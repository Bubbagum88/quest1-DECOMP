package X;

import X.C1i7;
import android.content.Context;
import androidx.work.impl.WorkDatabase;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import java.util.concurrent.Executor;

/* renamed from: X.1he, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32871he<T extends C1i7> {
    public InterfaceC34831lI A00;
    public Executor A02;
    public Executor A03;
    public boolean A04;
    public boolean A05;
    public final Context A07;
    public final List<AbstractC35031lc> A0A = new ArrayList();
    public final List<Object> A0B = new ArrayList();
    public final C32931hl A08 = new C32931hl();
    public Set<Integer> A01 = new LinkedHashSet();
    public final Set<Integer> A0C = new LinkedHashSet();
    public final List<InterfaceC35051le> A09 = new ArrayList();
    public boolean A06 = true;
    public final InterfaceC35081lh<T> A0D = new C36411nq(WorkDatabase.class);

    public C32871he(Context context) {
        this.A07 = context;
    }

    /* JADX WARN: Incorrect return type in method signature: ([LX/1iz;)LX/1he<TT;>; */
    public final void A00(AbstractC33621iz... abstractC33621izArr) {
        AbstractC33621iz abstractC33621iz = abstractC33621izArr[0];
        Set<Integer> set = this.A0C;
        set.add(Integer.valueOf(abstractC33621iz.A01));
        set.add(Integer.valueOf(abstractC33621iz.A00));
        C32931hl c32931hl = this.A08;
        AbstractC33621iz[] abstractC33621izArr2 = (AbstractC33621iz[]) Arrays.copyOf(abstractC33621izArr, 1);
        C12060fs.A0P(abstractC33621izArr2, 0);
        for (AbstractC33621iz abstractC33621iz2 : abstractC33621izArr2) {
            c32931hl.A00(abstractC33621iz2);
        }
    }
}
