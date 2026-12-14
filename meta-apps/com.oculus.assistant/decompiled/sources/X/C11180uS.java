package X;

import java.util.AbstractMap;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.0uS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11180uS {
    public int A00;
    public C11250uf A01;
    public Integer A02;
    public final Lock A03;
    public final Lock A04;
    public final ReentrantReadWriteLock A05;

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0036, code lost:
    
        r4 = r4 + java.lang.Character.charCount(r3);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C11250uf A00(X.C11180uS r7, java.lang.String r8) {
        /*
            java.util.concurrent.locks.Lock r6 = r7.A03
            r6.lock()
            java.lang.Integer r1 = r7.A02     // Catch: java.lang.Throwable -> L45
            java.lang.Integer r0 = X.AnonymousClass001.A00     // Catch: java.lang.Throwable -> L45
            if (r1 != r0) goto L13
            java.lang.String r0 = r8.trim()     // Catch: java.lang.Throwable -> L45
            java.lang.String r8 = X.C0SA.A0P(r0)     // Catch: java.lang.Throwable -> L45
        L13:
            int r5 = r8.length()     // Catch: java.lang.Throwable -> L45
            X.0uf r1 = r7.A01     // Catch: java.lang.Throwable -> L45
            r4 = 0
        L1a:
            if (r4 >= r5) goto L41
            int r3 = r8.codePointAt(r4)     // Catch: java.lang.Throwable -> L45
            java.util.LinkedList r0 = r1.A01     // Catch: java.lang.Throwable -> L45
            java.util.Iterator r2 = r0.iterator()     // Catch: java.lang.Throwable -> L45
        L26:
            boolean r0 = r2.hasNext()     // Catch: java.lang.Throwable -> L45
            if (r0 == 0) goto L3c
            java.lang.Object r1 = r2.next()     // Catch: java.lang.Throwable -> L45
            X.0uf r1 = (X.C11250uf) r1     // Catch: java.lang.Throwable -> L45
            int r0 = r1.A04     // Catch: java.lang.Throwable -> L45
            if (r0 != r3) goto L26
            int r0 = java.lang.Character.charCount(r3)     // Catch: java.lang.Throwable -> L45
            int r4 = r4 + r0
            goto L1a
        L3c:
            r0 = 0
            r6.unlock()
            return r0
        L41:
            r6.unlock()
            return r1
        L45:
            r0 = move-exception
            r6.unlock()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11180uS.A00(X.0uS, java.lang.String):X.0uf");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r7v1, types: [java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r7v2, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r7v3, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r7v4, types: [java.util.List] */
    public final List A01(String str) {
        ?? A0R;
        Lock lock = this.A03;
        lock.lock();
        if (str != null) {
            try {
                if (!str.isEmpty()) {
                    C11250uf A00 = A00(this, str);
                    if (A00 == null) {
                        A0R = Collections.emptyList();
                    } else {
                        A0R = AnonymousClass000.A0R();
                        LinkedList linkedList = new LinkedList();
                        linkedList.addLast(A00);
                        while (!linkedList.isEmpty()) {
                            Iterator it = ((C11250uf) linkedList.removeFirst()).A01.iterator();
                            while (it.hasNext()) {
                                C11250uf c11250uf = (C11250uf) it.next();
                                if (c11250uf != null) {
                                    if (c11250uf.A02) {
                                        A0R.add(new AbstractMap.SimpleEntry(c11250uf.toString(), Integer.valueOf(c11250uf.A00)));
                                    }
                                    linkedList.addLast(c11250uf);
                                }
                            }
                        }
                    }
                    return A0R;
                }
            } finally {
                lock.unlock();
            }
        }
        A0R = Collections.emptyList();
        return A0R;
    }

    public final /* bridge */ /* synthetic */ void A02(Object obj, String str) {
        C11250uf c11250uf;
        Integer num = (Integer) obj;
        Lock lock = this.A04;
        lock.lock();
        try {
            if (this.A02 == AnonymousClass001.A00) {
                str = C0SA.A0P(str.trim());
            }
            int length = str.length();
            C11250uf c11250uf2 = this.A01;
            int i = 0;
            while (i < length) {
                int codePointAt = str.codePointAt(i);
                Iterator it = c11250uf2.A01.iterator();
                while (true) {
                    if (!it.hasNext()) {
                        c11250uf = new C11250uf(c11250uf2, codePointAt);
                        c11250uf2.A01.add(c11250uf);
                        break;
                    } else {
                        c11250uf = (C11250uf) it.next();
                        if (c11250uf.A04 == codePointAt) {
                            break;
                        }
                    }
                }
                c11250uf2 = c11250uf;
                i += Character.charCount(codePointAt);
            }
            if (!c11250uf2.A02) {
                this.A00++;
                c11250uf2.A02 = true;
            }
            if (num != null) {
                c11250uf2.A00 = num.intValue();
            }
        } finally {
            lock.unlock();
        }
    }

    public C11180uS(Integer num) {
        ReentrantReadWriteLock reentrantReadWriteLock = new ReentrantReadWriteLock();
        this.A05 = reentrantReadWriteLock;
        this.A03 = reentrantReadWriteLock.readLock();
        this.A04 = reentrantReadWriteLock.writeLock();
        this.A01 = new C11250uf(null, 32);
        this.A00 = 0;
        this.A02 = num;
    }
}
