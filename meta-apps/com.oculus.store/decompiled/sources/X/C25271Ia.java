package X;

import X.AbstractC28071Xp;
import android.app.Activity;
import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import java.util.Collection;
import java.util.Iterator;
import java.util.WeakHashMap;

/* renamed from: X.1Ia, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25271Ia<T extends AbstractC28071Xp<?>> {
    public final WeakHashMap<Activity, T> A00 = new WeakHashMap<>();
    public final C2O1<Context, T> A01;
    public final AbstractC05910Op A02;
    public volatile boolean A03;

    /* JADX WARN: Multi-variable type inference failed */
    public C25271Ia(AbstractC05910Op abstractC05910Op, C2O1<? super Context, ? extends T> c2o1) {
        this.A02 = abstractC05910Op;
        this.A01 = c2o1;
    }

    public final AbstractC28071Xp A00() {
        final Activity activityA00 = this.A02.A00();
        AbstractC28071Xp abstractC28071Xp = null;
        if (activityA00 == null) {
            Log.w("IPCManagerHolder", "Attempted to retrieve IPCManager when there is no currentActivity");
            return null;
        }
        WeakHashMap<Activity, T> weakHashMap = this.A00;
        synchronized (weakHashMap) {
            if (this.A03) {
                Log.w("IPCManagerHolder", "Attempted to retrieve IPCManager after its holder was destroyed");
            } else {
                T tABE = (T) weakHashMap.get(activityA00);
                if (tABE == null) {
                    tABE = this.A01.ABE(activityA00);
                    final Looper looperMyLooper = Looper.myLooper();
                    new Handler(activityA00.getMainLooper()).post(new Runnable() { // from class: X.1JA
                        public static final String __redex_internal_original_name = "IPCManagerHolder$prepareIpcManager$1";

                        /* JADX WARN: Multi-variable type inference failed */
                        @Override // java.lang.Runnable
                        public final void run() {
                            final Activity activity = activityA00;
                            C35141ln c35141lnA7y = ((C1JD) activity).A7y();
                            if (c35141lnA7y.A01 != EnumC35191ls.A03) {
                                final C25271Ia<T> c25271Ia = this;
                                final Looper looper = looperMyLooper;
                                c35141lnA7y.A04(new InterfaceC35311m4() { // from class: X.1It
                                    @Override // X.InterfaceC35311m4
                                    public final void ADv() {
                                        C25271Ia<T> c25271Ia2 = c25271Ia;
                                        Activity activity2 = activity;
                                        Looper mainLooper = looper;
                                        if (mainLooper == null || !AnonymousClass001.A1V(mainLooper)) {
                                            mainLooper = activity2.getMainLooper();
                                        }
                                        new Handler(mainLooper).post(new C1Ib(activity2, c25271Ia2));
                                    }

                                    @Override // X.InterfaceC35311m4
                                    public final /* bridge */ void AGt() {
                                    }
                                });
                            } else {
                                C25271Ia<T> c25271Ia2 = this;
                                Looper mainLooper = looperMyLooper;
                                if (mainLooper == null || !AnonymousClass001.A1V(mainLooper)) {
                                    mainLooper = activity.getMainLooper();
                                }
                                new Handler(mainLooper).post(new C1Ib(activity, c25271Ia2));
                            }
                        }
                    });
                    tABE.A06();
                    weakHashMap.put(activityA00, tABE);
                }
                abstractC28071Xp = tABE;
            }
        }
        return abstractC28071Xp;
    }

    public final void A01() {
        WeakHashMap<Activity, T> weakHashMap = this.A00;
        synchronized (weakHashMap) {
            this.A03 = true;
            Collection<T> collectionValues = weakHashMap.values();
            C12060fs.A0L(collectionValues);
            Iterator<T> it = collectionValues.iterator();
            while (it.hasNext()) {
                it.next().A07();
            }
            weakHashMap.clear();
        }
    }
}
