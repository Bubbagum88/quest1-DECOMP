package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.os.Handler;
import android.os.HandlerThread;
import com.facebook.hyperspace.callexclusion.HyperspaceCallExclusion;
import java.time.Duration;
import java.util.Arrays;
import java.util.List;
import java.util.Set;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1Rd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Rd {
    public BroadcastReceiver A00;
    public Context A01;
    public Handler A02;
    public HandlerThread A03;
    public HyperspaceCallExclusion A04;
    public final String A05;
    public static final List A0A = Arrays.asList("com.oculus.presence.test", "com.facebook.hyperspace.callexclusion.tests", "com.facebook.hyperspace.api2_app");
    public static final List A09 = Arrays.asList("com.oculus.presence", "com.oculus.socialplatform");
    public static final Duration A08 = Duration.ofSeconds(8);
    public static final AtomicInteger A0B = new AtomicInteger(0);
    public final Set A07 = AnonymousClass002.A0w();
    public final List A06 = AnonymousClass000.A0v();

    public C1Rd(Context context) {
        this.A01 = context.getApplicationContext();
        this.A05 = C00170Hu.A0B(context.getPackageName(), " ", "CallExclusionManager");
        this.A06.addAll(A09);
        this.A06.addAll(A0A);
    }
}
