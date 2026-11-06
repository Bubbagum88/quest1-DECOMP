package X;

import android.content.Context;
import com.facebook.crudolib.prefs.LightSharedPreferencesImpl;
import java.util.Map;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

/* renamed from: X.15k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C230215k {
    public static C230215k A01;
    public final LightSharedPreferencesImpl A00;

    public C230215k(Context context) {
        C230315l c230315l = new C230315l(context);
        c230315l.A01 = true;
        ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor();
        C12060fs.A0L(executorServiceNewSingleThreadExecutor);
        C230615p c230615p = new C230615p(c230315l.A00, executorServiceNewSingleThreadExecutor, new C25K(c230315l, 1), c230315l.A01);
        Map map = c230615p.A01;
        LightSharedPreferencesImpl lightSharedPreferencesImpl = (LightSharedPreferencesImpl) map.get("overtheair_prefs");
        this.A00 = lightSharedPreferencesImpl == null ? (LightSharedPreferencesImpl) map.computeIfAbsent("overtheair_prefs", new C15o(c230615p, "overtheair_prefs")) : lightSharedPreferencesImpl;
    }
}
