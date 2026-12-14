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
/* renamed from: X.2MT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2MT {
    public final SharedPreferences A00;

    @GuardedBy("mLock")
    public final WeakHashMap<IRtiSharedPreferences.OnSharedPreferenceChangeListener, SharedPreferences.OnSharedPreferenceChangeListener> A01 = new WeakHashMap<>();

    public C2MT(SharedPreferences sharedPreferences) {
        this.A00 = sharedPreferences;
    }
}
