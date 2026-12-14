package X;

import android.os.Build;
import android.os.Process;
import android.os.SystemClock;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.oculus.aidl.OVRServiceInterface;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0dP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05190dP extends AbstractC05210dS {
    public static final List A04 = AnonymousClass000.A0R();
    public final Object A00;
    public final Map A01;
    public final ScheduledExecutorService A02;
    public final AtomicBoolean A03;

    public static final void A00(C05190dP c05190dP, String str, long j, short s) {
        Iterator it = A04.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0B("onBeforeInteractionEnd");
        }
        ((AbstractC05210dS) c05190dP).A00.markerEnd(((AbstractC05210dS) c05190dP).A03, c05190dP.A01(str), s, j, TimeUnit.MILLISECONDS);
    }

    public final void A06(Integer num, String str) {
        String str2;
        QuickPerformanceLogger quickPerformanceLogger = super.A00;
        int i = super.A03;
        int A01 = A01(str);
        String extraName = C0dT.CANCEL_REASON.getExtraName();
        switch (num.intValue()) {
            case 0:
                str2 = "KEYWORD_REJECT";
                break;
            case 1:
                str2 = "KEYWORD_VERIFICATION_FAILED";
                break;
            case 2:
                str2 = "FAILED_TO_START_INTERACTION";
                break;
            case 3:
                str2 = "ASSISTANT_INTERRUPTED";
                break;
            case 4:
                str2 = "PREVIOUS_INTERACTION_NOT_CLOSED";
                break;
            case 5:
                str2 = "CANCELLED_BY_SURFACE";
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                str2 = "MARKER_TIMEOUT";
                break;
            case 7:
                str2 = "NO_USER_UTTERANCE";
                break;
            default:
                str2 = "CANCELLED_DUPLICATE_REQUEST";
                break;
        }
        quickPerformanceLogger.markerAnnotate(i, A01, extraName, str2);
        long currentMonotonicTimestamp = quickPerformanceLogger.currentMonotonicTimestamp();
        Iterator it = A04.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0B("onBeforeInteractionEnd");
        }
        quickPerformanceLogger.markerEnd(i, A01(str), (short) 4, currentMonotonicTimestamp, TimeUnit.MILLISECONDS);
        synchronized (this.A00) {
            ScheduledFuture scheduledFuture = (ScheduledFuture) this.A01.remove(str);
            if (scheduledFuture != null) {
                scheduledFuture.cancel(true);
            }
        }
    }

    public final void A07(final String str, String str2) {
        TimeUnit timeUnit;
        String str3;
        QuickPerformanceLogger quickPerformanceLogger = super.A00;
        long currentMonotonicTimestamp = quickPerformanceLogger.currentMonotonicTimestamp();
        if (!super.A01 && quickPerformanceLogger.isMarkerOn(super.A03, A01(str))) {
            A06(AnonymousClass001.A0K, str);
        }
        int i = super.A03;
        quickPerformanceLogger.markerStart(i, A01(str), currentMonotonicTimestamp, TimeUnit.MILLISECONDS);
        synchronized (this.A00) {
            Map map = this.A01;
            ScheduledExecutorService scheduledExecutorService = this.A02;
            Runnable runnable = new Runnable() { // from class: X.0dY
                public static final String __redex_internal_original_name = "AssistantInteractionLatencyLogger$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C05190dP.this.A06(AnonymousClass001.A0M, str);
                }
            };
            timeUnit = TimeUnit.SECONDS;
            map.put(str, scheduledExecutorService.schedule(runnable, 90L, timeUnit));
        }
        if (AbstractC05210dS.A04 != null) {
            A04(C0dT.ASSISTANT_APP_VERSION, str, C05310dj.A00);
        }
        String str4 = Build.SERIAL;
        if (str4 != null) {
            A04(C0dT.BUILD_SERIAL, str, str4);
        }
        str3 = "warm";
        if (super.A02) {
            str3 = SystemClock.uptimeMillis() - Process.getStartUptimeMillis() < timeUnit.toMillis(10L) ? "cold" : "warm";
            super.A02 = false;
        }
        quickPerformanceLogger.markerAnnotate(i, A01(str), C0dT.START_TYPE.getExtraName(), str3);
        Iterator it = A04.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0B("onInteractionStart");
        }
        C0Sx.A00();
        if (C0Sx.A00) {
            C03000St.A00();
            if (C03000St.A00) {
                C0d9.A00.onInteractionStart(str, str2);
            }
        }
    }

    public C05190dP() {
        super(50790401);
        this.A03 = new AtomicBoolean(false);
        this.A02 = Executors.newSingleThreadScheduledExecutor();
        this.A01 = AnonymousClass000.A0T();
        this.A00 = new Object();
    }
}
