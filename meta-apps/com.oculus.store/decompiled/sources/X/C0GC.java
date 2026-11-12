package X;

import android.content.Context;
import android.view.Display;
import android.view.WindowManager;
import com.facebook.exoplayer.formatevaluator.configuration.AbrContextAwareConfiguration;
import com.facebook.video.heroplayer.common.MosScoreCalculation;

/* renamed from: X.0GC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GC {
    public final float A00;
    public final float A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final Context A05;
    public final C0AW A06;
    public final AbrContextAwareConfiguration A07;
    public final C07T A08;
    public final boolean A09;
    public final boolean A0A;
    public final boolean A0B;
    public final boolean A0C;
    public final boolean A0D;
    public final boolean A0E;
    public final int A0F;
    public final boolean A0G;
    public volatile int A0H;
    public volatile int A0I;
    public volatile String A0J;
    public volatile String A0K;
    public volatile boolean A0L;

    public C0GC(Context context, C0AW c0aw, AbrContextAwareConfiguration abrContextAwareConfiguration, C07T c07t) {
        this.A08 = c07t;
        this.A05 = context;
        this.A06 = c0aw;
        this.A07 = abrContextAwareConfiguration;
        this.A02 = abrContextAwareConfiguration.getMaxWidthCell();
        this.A03 = abrContextAwareConfiguration.getMaxWidthInlinePlayer();
        this.A09 = abrContextAwareConfiguration.getBypassWidthLimitsStories();
        this.A0A = abrContextAwareConfiguration.getBypassWidthLimitsStoriesPrefetch();
        this.A0B = abrContextAwareConfiguration.getBypassWidthLimitsSponsoredVerticalVideos();
        this.A00 = abrContextAwareConfiguration.getScreenWidthMultiplierLandscapeVideo();
        this.A01 = abrContextAwareConfiguration.getScreenWidthMultiplierPortraitVideo();
        C0GB c0gb = abrContextAwareConfiguration.abrSetting;
        this.A04 = c0gb.maxWidthSphericalVideo;
        this.A0F = c0gb.minMosConstraintLimit;
        this.A0G = c0gb.treatShortFormAsStories;
        this.A0E = c0gb.enablePhysicalDisplaySize;
        this.A0C = c0gb.clampPhysicalDisplaySizeToRenderSurface;
        this.A0D = c0gb.enableLandscapeDisplayFix;
    }

    public static int A00(Context context, C0SU[] c0suArr, float f, float f2, boolean z, boolean z2, boolean z3) {
        C0SU c0su;
        int i;
        WindowManager windowManager;
        Display defaultDisplay;
        Display.Mode mode;
        if (context == null) {
            return Integer.MAX_VALUE;
        }
        int length = c0suArr.length;
        if (length != 0) {
            C0SU c0su2 = c0suArr[0];
            if (c0su2.A0Q < c0su2.A0D) {
                f = f2;
            }
        }
        if (f < 1.0f) {
            f = 1.0f;
        }
        int physicalWidth = AnonymousClass002.A0Y(context).widthPixels;
        int physicalHeight = AnonymousClass002.A0Y(context).heightPixels;
        if (z && (windowManager = (WindowManager) context.getSystemService("window")) != null && (defaultDisplay = windowManager.getDefaultDisplay()) != null && (mode = defaultDisplay.getMode()) != null) {
            if (z2) {
                physicalWidth = Math.min(physicalWidth, mode.getPhysicalWidth());
                physicalHeight = Math.min(physicalHeight, mode.getPhysicalHeight());
            } else {
                physicalWidth = mode.getPhysicalWidth();
                physicalHeight = mode.getPhysicalHeight();
            }
        }
        return (int) (((!z3 || physicalWidth <= physicalHeight || length <= 0 || (i = (c0su = c0suArr[0]).A0D) <= 0) ? physicalWidth : Math.min(physicalWidth, (physicalHeight * c0su.A0Q) / i)) * f);
    }

    private final int A01(C0SU[] c0suArr) {
        int i;
        int i2;
        if (!AnonymousClass002.A1a(c0suArr[0].A0X, "audio")) {
            int i3 = this.A0F;
            if (i3 > 0) {
                int iA06 = A06(c0suArr);
                i = Integer.MAX_VALUE;
                int i4 = 0;
                for (C0SU c0su : c0suArr) {
                    float fA00 = MosScoreCalculation.A00(c0su, iA06, this.A07.abrSetting.usePlaybackCsvqm);
                    if (fA00 > 0.0f) {
                        if (fA00 >= i3 && (i2 = c0su.A05) < i) {
                            i = i2;
                        }
                        int i5 = c0su.A05;
                        if (i5 > i4) {
                            i4 = i5;
                        }
                    }
                }
                int i6 = i4;
                if (i == Integer.MAX_VALUE) {
                    return i6;
                }
            }
            return 0;
        }
        i = Integer.MAX_VALUE;
        for (C0SU c0su2 : c0suArr) {
            if (c0su2.A05 < i) {
                i = c0su2.A05;
            }
        }
        return i;
    }

    public static C0SU A02(C0SU[] c0suArr, int i) {
        for (C0SU c0su : c0suArr) {
            if (c0su.A05 == i) {
                return c0su;
            }
        }
        return null;
    }

    private boolean A03(String str, String str2) {
        return "fb_stories".equalsIgnoreCase(str) || (this.A0G && ("fb_shorts_viewer".equalsIgnoreCase(str2) || "fb_shorts_native_in_feed_unit".equalsIgnoreCase(str2)));
    }

    /* JADX WARN: Removed duplicated region for block: B:111:0x0184  */
    /* JADX WARN: Removed duplicated region for block: B:130:0x01dc A[PHI: r5
  0x01dc: PHI (r5v1 int) = (r5v0 int), (r5v12 int) binds: [B:16:0x002a, B:18:0x002e] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:131:0x01df  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x01f8  */
    /* JADX WARN: Removed duplicated region for block: B:147:0x0212  */
    /* JADX WARN: Removed duplicated region for block: B:151:0x0224  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x002c A[PHI: r5
  0x002c: PHI (r5v12 int) = (r5v0 int), (r5v13 int) binds: [B:16:0x002a, B:14:0x0025] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0076  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A04(X.C0SU r27, java.util.ArrayList r28, X.C0SU[] r29, int r30, int r31) {
        /*
            Method dump skipped, instructions count: 576
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0GC.A04(X.0SU, java.util.ArrayList, X.0SU[], int, int):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:37:0x0084  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00a1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A05(java.lang.String r24, java.lang.String r25, java.util.ArrayList r26, X.C0SU[] r27) {
        /*
            Method dump skipped, instructions count: 362
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0GC.A05(java.lang.String, java.lang.String, java.util.ArrayList, X.0SU[]):int");
    }

    public final int A06(C0SU[] c0suArr) {
        Context context = this.A05;
        if (context == null || c0suArr.length == 0 || c0suArr[0].A0D <= 0) {
            return 0;
        }
        float f = AnonymousClass002.A0Y(context).widthPixels;
        C0SU c0su = c0suArr[0];
        return (int) (f / Math.max(1.0f, c0su.A0Q / c0su.A0D));
    }
}
