package X;

import android.content.SharedPreferences;

/* renamed from: X.0rY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17840rY {
    public static final C17840rY A00 = new C17840rY();

    public C17840rY(int i) {
    }

    public final void A00(AbstractC17960rk abstractC17960rk) {
        C17920rg c17920rg = C17920rg.A00;
        SharedPreferences sharedPreferences = AnonymousClass101.A00().getSharedPreferences("store_offline_cache_job_metadata", 0);
        C12060fs.A0L(sharedPreferences);
        SharedPreferences.Editor editorEdit = sharedPreferences.edit();
        C12060fs.A0L(editorEdit);
        editorEdit.putString(c17920rg.toString(), abstractC17960rk.toString());
        editorEdit.apply();
    }

    public C17840rY() {
    }
}
