package X;

import java.io.File;
import java.util.Arrays;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantLock;

/* renamed from: X.0yL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21220yL {
    public static final C14Z A05 = new C14Z();
    public static volatile C21220yL A06;
    public File A00;
    public boolean A01;
    public AbstractC52002ed[] A02;
    public final Lock A04 = new ReentrantLock(true);
    public final Map A03 = new LinkedHashMap();

    public final void A00(C28201Yc c28201Yc, C1Z5 c1z5, ExecutorC18190sK executorC18190sK) {
        C12060fs.A0P(c28201Yc, 0);
        InterfaceC21240yN interfaceC21240yN = (InterfaceC21240yN) c1z5;
        Lock lock = this.A04;
        lock.lock();
        try {
            if (this.A00 != null) {
                int size = this.A03.size();
                File file = this.A00;
                C12060fs.A0O(file);
                C14Z.A01(interfaceC21240yN, file, size);
            }
            this.A03.put(interfaceC21240yN, c28201Yc);
            final AbstractC52002ed[] abstractC52002edArr = this.A02;
            if (abstractC52002edArr != null) {
                this.A02 = null;
                executorC18190sK.execute(new Runnable() { // from class: X.0yM
                    public static final String __redex_internal_original_name = "QPLCrashResilienceControllerImpl$registerQPL$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C21220yL c21220yL = this.A00;
                        AbstractC52002ed[] abstractC52002edArr2 = abstractC52002edArr;
                        AbstractC52002ed[] abstractC52002edArr3 = (AbstractC52002ed[]) Arrays.copyOf(abstractC52002edArr2, abstractC52002edArr2.length);
                        C12060fs.A0P(abstractC52002edArr3, 0);
                        Lock lock2 = c21220yL.A04;
                        lock2.lock();
                        try {
                            Map map = c21220yL.A03;
                            if (map.isEmpty()) {
                                c21220yL.A02 = abstractC52002edArr3;
                            } else if (!c21220yL.A01) {
                                AnonymousClass002.A11(map).next();
                                if (0 < abstractC52002edArr3.length) {
                                    throw AnonymousClass000.A0a("sessionDir");
                                }
                                c21220yL.A01 = true;
                            }
                        } finally {
                            lock2.unlock();
                        }
                    }
                });
            }
        } finally {
            lock.unlock();
        }
    }
}
