package X;

import android.os.Build;
import android.os.Process;
import android.util.StatsEvent;
import android.util.StatsLog;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1Xv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28131Xv {
    public final Map<String, String> A00 = new HashMap();

    public static final void A00(C28131Xv c28131Xv, String str, String str2) {
        Map<String, String> map = c28131Xv.A00;
        if (str2 == null) {
            map.remove(str);
        } else {
            map.put(str, str2);
        }
        if (Build.VERSION.SDK_INT >= 31) {
            try {
                StatsEvent statsEventBuild = StatsEvent.newBuilder().setAtomId(110010).writeInt(Process.myPid()).writeString(str).writeString(str2).usePooledBuffer().build();
                C12060fs.A0L(statsEventBuild);
                StatsLog.write(statsEventBuild);
            } catch (Exception e) {
                C18D.A06("AppSessionDataStatsd", "StatsLog.write failed.", e);
            }
        }
    }
}
