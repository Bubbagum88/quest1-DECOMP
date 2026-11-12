package X;

import java.util.Collections;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0Bb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02530Bb {
    public final Set<Integer> A00;
    public final ConcurrentHashMap<Integer, AtomicLong> A01;

    public C02530Bb() {
        Set<Integer> setNewSetFromMap = Collections.newSetFromMap(AnonymousClass000.A10());
        C12060fs.A0L(setNewSetFromMap);
        this.A00 = setNewSetFromMap;
        this.A01 = AnonymousClass000.A10();
    }
}
