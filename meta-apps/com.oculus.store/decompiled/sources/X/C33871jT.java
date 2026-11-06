package X;

import android.content.Intent;
import androidx.room.TriggerBasedInvalidationTracker;
import java.util.Collections;
import java.util.IdentityHashMap;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.1jT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33871jT {
    public Intent A00;
    public C33851jR A01;
    public final C1i7 A02;
    public final TriggerBasedInvalidationTracker A03;
    public final Object A04;
    public final Map<C33931je, C33961jj> A05;
    public final ReentrantLock A06;
    public final C1Hd<C2RN> A07;
    public final C1Hd<C2RN> A08;
    public final String[] A09;
    public final C33721jB A0A;
    public final Map<String, String> A0B;
    public final Map<String, Set<String>> A0C;

    /* JADX WARN: Type inference failed for: r0v5, types: [X.1jB] */
    public C33871jT(final C1i7 c1i7, Map<String, String> map, Map<String, Set<String>> map2, String... strArr) {
        this.A02 = c1i7;
        this.A0B = map;
        this.A0C = map2;
        this.A09 = strArr;
        TriggerBasedInvalidationTracker triggerBasedInvalidationTracker = new TriggerBasedInvalidationTracker(c1i7, map, map2, new C18580tQ(this, 0), strArr, c1i7.A07);
        this.A03 = triggerBasedInvalidationTracker;
        this.A05 = new LinkedHashMap();
        this.A06 = new ReentrantLock();
        this.A08 = new C1X5(this, 4);
        this.A07 = new C1X5(this, 5);
        this.A0A = new Object(c1i7) { // from class: X.1jB
            public final C1i7 A00;
            public final Set<AbstractC32901hh<?>> A01;

            {
                this.A00 = c1i7;
                Set<AbstractC32901hh<?>> setNewSetFromMap = Collections.newSetFromMap(new IdentityHashMap());
                C12060fs.A0L(setNewSetFromMap);
                this.A01 = setNewSetFromMap;
            }
        };
        this.A04 = new Object();
        triggerBasedInvalidationTracker.A00 = new C1X5(this, 6);
    }
}
