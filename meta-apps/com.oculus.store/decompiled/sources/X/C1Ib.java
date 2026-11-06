package X;

import android.app.Activity;
import java.util.AbstractMap;

/* renamed from: X.1Ib, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Ib implements Runnable {
    public static final String __redex_internal_original_name = "IPCManagerHolder$scheduleRemoval$2";
    public final /* synthetic */ Activity A00;
    public final /* synthetic */ C25271Ia<T> A01;

    /* JADX WARN: Incorrect types in method signature: (LX/1Ia<TT;>;Landroid/app/Activity;)V */
    public C1Ib(Activity activity, C25271Ia c25271Ia) {
        this.A01 = c25271Ia;
        this.A00 = activity;
    }

    @Override // java.lang.Runnable
    public final void run() {
        AbstractMap abstractMap = this.A01.A00;
        Object obj = this.A00;
        synchronized (abstractMap) {
            AbstractC28071Xp abstractC28071Xp = (AbstractC28071Xp) abstractMap.remove(obj);
            if (abstractC28071Xp != null) {
                abstractC28071Xp.A07();
            }
        }
    }
}
