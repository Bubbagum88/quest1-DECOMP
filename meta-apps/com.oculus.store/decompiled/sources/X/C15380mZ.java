package X;

import android.os.PersistableBundle;
import android.os.SystemClock;
import android.util.Log;
import java.util.concurrent.ThreadLocalRandom;

/* renamed from: X.0mZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15380mZ implements InterfaceC18640tX {
    public boolean A00;
    public final String A02;
    public final PersistableBundle A03 = new PersistableBundle();

    @Deprecated
    public final PersistableBundle A01 = new PersistableBundle();

    public C15380mZ(String str) {
        ThreadLocalRandom threadLocalRandomCurrent;
        boolean z;
        this.A02 = str;
        boolean z2 = true;
        if ("quick_experiment_event".equals(this.A02)) {
            z = z2;
        } else {
            try {
                threadLocalRandomCurrent = ThreadLocalRandom.current();
            } catch (Exception e) {
                Log.w("CoresdkAnalyticsEvent", "Failed to get ThreadLocalRandom, using Math.random() as fallback", e);
            }
            if (threadLocalRandomCurrent != null) {
                z = false;
                if (threadLocalRandomCurrent.nextFloat() <= 1.0f) {
                }
            } else if (Math.random() > 1.0d) {
                z2 = false;
            }
            z = z2;
        }
        this.A00 = z;
        ALh(Long.valueOf(SystemClock.uptimeMillis()), "utl_uptime_ms");
        ALh(Long.valueOf(SystemClock.elapsedRealtime()), "utl_realtime_ms");
    }

    @Override // X.InterfaceC18640tX
    public final PersistableBundle A78() {
        return this.A03;
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(Ljava/lang/String;TT;)LX/0tX; */
    @Override // X.InterfaceC18640tX
    public final void ALh(Object obj, String str) {
        PersistableBundle persistableBundle = this.A03;
        if (obj != null) {
            if (obj instanceof String) {
                persistableBundle.putString(str, (String) obj);
                return;
            }
            if (obj instanceof Integer) {
                persistableBundle.putInt(str, ((Number) obj).intValue());
                return;
            }
            if (obj instanceof Double) {
                persistableBundle.putDouble(str, ((Number) obj).doubleValue());
                return;
            }
            if (obj instanceof Long) {
                persistableBundle.putLong(str, ((Number) obj).longValue());
                return;
            }
            if (obj instanceof Boolean) {
                persistableBundle.putBoolean(str, ((Boolean) obj).booleanValue());
                return;
            }
            if (obj instanceof String[]) {
                persistableBundle.putStringArray(str, (String[]) obj);
                return;
            }
            if (obj instanceof int[]) {
                persistableBundle.putIntArray(str, (int[]) obj);
                return;
            }
            if (obj instanceof double[]) {
                persistableBundle.putDoubleArray(str, (double[]) obj);
                return;
            }
            if (obj instanceof long[]) {
                persistableBundle.putLongArray(str, (long[]) obj);
                return;
            }
            if (obj instanceof boolean[]) {
                persistableBundle.putBooleanArray(str, (boolean[]) obj);
            } else if (obj instanceof PersistableBundle) {
                persistableBundle.putPersistableBundle(str, (PersistableBundle) obj);
            } else {
                Log.w("CoresdkAnalyticsEvent", AbstractC10410d4.A0V("could not set key=", str, " value=", String.valueOf(obj)));
            }
        }
    }

    @Override // X.InterfaceC18640tX
    public final String getName() {
        return this.A02;
    }
}
