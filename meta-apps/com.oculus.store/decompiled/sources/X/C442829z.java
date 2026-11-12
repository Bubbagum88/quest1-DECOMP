package X;

import android.os.Handler;
import android.os.Looper;
import java.util.ArrayList;

/* renamed from: X.29z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C442829z {
    public static C442829z A05;
    public static final C2CD A06 = new C2CD();
    public ArrayList<C2DR> A00;
    public ArrayList<C2DR> A01;
    public final Object A02;
    public final Handler A03;
    public final Runnable A04;

    public C442829z(int i) {
    }

    public final void A00(C2DR c2dr) {
        C12060fs.A0P(c2dr, 0);
        synchronized (this.A02) {
            this.A00.remove(c2dr);
        }
    }

    public final void A01(C2DR c2dr) {
        if (Looper.getMainLooper().getThread() != Thread.currentThread()) {
            c2dr.AJx();
            return;
        }
        synchronized (this.A02) {
            if (this.A00.contains(c2dr)) {
                return;
            }
            ArrayList<C2DR> arrayList = this.A00;
            arrayList.add(c2dr);
            boolean z = arrayList.size() == 1;
            if (z) {
                this.A03.post(this.A04);
            }
        }
    }

    public C442829z() {
        this.A02 = new Object();
        this.A03 = new Handler(Looper.getMainLooper());
        this.A00 = new ArrayList<>();
        this.A01 = new ArrayList<>();
        this.A04 = new Runnable() { // from class: X.2AF
            public static final String __redex_internal_original_name = "DeferredReleaserConcurrentImpl$releaseRunnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                C442829z c442829z = this.A00;
                synchronized (c442829z.A02) {
                    ArrayList<C2DR> arrayList = c442829z.A01;
                    c442829z.A01 = c442829z.A00;
                    c442829z.A00 = arrayList;
                }
                int size = c442829z.A01.size();
                int i = 0;
                while (true) {
                    ArrayList<C2DR> arrayList2 = c442829z.A01;
                    if (i >= size) {
                        arrayList2.clear();
                        return;
                    } else {
                        arrayList2.get(i).AJx();
                        i++;
                    }
                }
            }
        };
    }
}
