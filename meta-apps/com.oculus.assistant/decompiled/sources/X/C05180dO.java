package X;

import android.os.Build;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.Set;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0dO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05180dO extends AbstractC05210dS {
    public final Set A00;

    public final void A06(String str, String str2) {
        Set set = this.A00;
        if (set.isEmpty()) {
            QuickPerformanceLogger quickPerformanceLogger = super.A00;
            int i = this.A03;
            if (quickPerformanceLogger.isMarkerOn(i)) {
                long currentMonotonicTimestamp = quickPerformanceLogger.currentMonotonicTimestamp();
                C0LX.A0H("AssistantStartupLatencyLogger", "Ending startup latency QPL measurement");
                quickPerformanceLogger.markerEnd(i, (short) 4, currentMonotonicTimestamp, TimeUnit.MILLISECONDS);
            }
            C0LX.A0H("AssistantStartupLatencyLogger", "Beginning startup latency QPL measurement");
            quickPerformanceLogger.markerStart(i, A01(str2), quickPerformanceLogger.currentMonotonicTimestamp(), TimeUnit.MILLISECONDS);
            if (AbstractC05210dS.A04 != null) {
                A04(C0dT.ASSISTANT_APP_VERSION, str2, C05310dj.A00);
            }
            String str3 = Build.SERIAL;
            if (str3 != null) {
                A04(C0dT.BUILD_SERIAL, str2, str3);
            }
        }
        if (set.contains(str)) {
            C0LX.A0V("AssistantStartupLatencyLogger", "StartupLayer %s has already been started, ignoring", str);
        } else {
            set.add(str);
            A05(A00(AnonymousClass001.A00, str), str2);
        }
    }

    public final void A07(String str, String str2) {
        Set set = this.A00;
        if (!set.contains(str)) {
            C0LX.A0V("AssistantStartupLatencyLogger", "Cannot end a StartupLayer which isn't currently started: %s ", str);
            return;
        }
        A05(A00(AnonymousClass001.A01, str), str2);
        set.remove(str);
        if (set.isEmpty()) {
            QuickPerformanceLogger quickPerformanceLogger = super.A00;
            long currentMonotonicTimestamp = quickPerformanceLogger.currentMonotonicTimestamp();
            C0LX.A0H("AssistantStartupLatencyLogger", "Ending startup latency QPL measurement");
            quickPerformanceLogger.markerEnd(this.A03, (short) 2, currentMonotonicTimestamp, TimeUnit.MILLISECONDS);
        }
    }

    public C05180dO() {
        super(50801291);
        this.A00 = C0S9.A0n();
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
     */
    public static InterfaceC05290dc A00(Integer num, String str) {
        switch (str.hashCode()) {
            case 96801:
                if (str.equals(ErrorReportingConstants.APP_NAME_KEY)) {
                    return num == AnonymousClass001.A00 ? EnumC05230dV.APP_STARTUP_BEGIN : EnumC05230dV.APP_STARTUP_END;
                }
                break;
            case 113722:
                if (str.equals("sdk")) {
                    return num == AnonymousClass001.A00 ? EnumC05230dV.SDK_STARTUP_BEGIN : EnumC05230dV.SDK_STARTUP_END;
                }
                break;
            case 3403201:
                if (str.equals("oacr")) {
                    return num == AnonymousClass001.A00 ? EnumC05230dV.OACR_STARTUP_BEGIN : EnumC05230dV.OACR_STARTUP_END;
                }
                break;
        }
        C0LX.A0G("AssistantStartupLatencyLogger", "Received an invalid StartupLayer, returning default");
        return EnumC05230dV.APP_STARTUP_BEGIN;
    }
}
