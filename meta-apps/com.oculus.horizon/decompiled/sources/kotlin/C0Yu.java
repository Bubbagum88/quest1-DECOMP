package kotlin;

import android.annotation.SuppressLint;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.common.sharedprefs.IRtiSharedPreferences;
import java.util.WeakHashMap;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@SuppressLint({"SharedPreferencesUse"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Yu, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Yu implements C0QY {
    public final SharedPreferences A00;

    @GuardedBy("mLock")
    public final WeakHashMap<IRtiSharedPreferences.OnSharedPreferenceChangeListener, SharedPreferences.OnSharedPreferenceChangeListener> A01 = new WeakHashMap<>();

    @Override // kotlin.C0QY
    public final C0Yw A27() {
        return new C0Yw(this.A00.edit(), this);
    }

    public C0Yu(SharedPreferences sharedPreferences) {
        this.A00 = sharedPreferences;
    }
}
