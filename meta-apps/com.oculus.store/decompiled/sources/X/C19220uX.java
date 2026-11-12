package X;

import android.app.Application;
import android.content.Context;
import android.content.RestrictionsManager;
import android.os.Handler;
import android.os.Looper;
import android.util.Pair;
import com.oculus.os.PreferencesManager;

/* renamed from: X.0uX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19220uX {
    public Integer A00;
    public boolean A01;
    public final Handler A02;
    public final Context A03;
    public final RestrictionsManager A04;
    public final PreferencesManager A05;

    public C19220uX() {
        Application applicationA00 = AnonymousClass101.A00();
        this.A03 = applicationA00;
        PreferencesManager preferencesManager = new PreferencesManager();
        this.A05 = preferencesManager;
        this.A04 = (RestrictionsManager) applicationA00.getSystemService("restrictions");
        this.A01 = false;
        this.A00 = -1;
        this.A02 = new Handler(Looper.getMainLooper());
        A00(this);
        if (this.A00.intValue() == -1) {
            preferencesManager.setListener(new C19240uZ(this), new String[]{"managed_device"});
        }
    }

    public static void A00(C19220uX c19220uX) {
        Pair integer = c19220uX.A05.getInteger("managed_device");
        if (((Boolean) integer.first).booleanValue()) {
            c19220uX.A00 = (Integer) integer.second;
        }
        c19220uX.A01 = c19220uX.A00.intValue() >= 3;
    }
}
