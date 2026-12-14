package kotlin;

import android.R;
import android.os.Build;
import android.view.accessibility.AccessibilityNodeInfo;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* renamed from: X.0BS, reason: invalid class name */
/* loaded from: classes.dex */
public class C0BS {
    public static final C0BS A0A;
    public static final C0BS A0G;

    @NonNull
    public static final C0BS A0H;
    public static final C0BS A0J;

    @NonNull
    public static final C0BS A0M;

    @NonNull
    public static final C0BS A0N;

    @NonNull
    public static final C0BS A0O;

    @NonNull
    public static final C0BS A0P;

    @NonNull
    public static final C0BS A0R;
    public static final C0BS A0c;
    public static final C0BS A0g;
    public final int A00;

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final InterfaceC01060Bc A01;
    public final Class<? extends C0Bb> A02;
    public final Object A03;
    public static final C0BS A0F = new C0BS(null, null, null, 1);
    public static final C0BS A06 = new C0BS(null, null, null, 2);
    public static final C0BS A0b = new C0BS(null, null, null, 4);
    public static final C0BS A07 = new C0BS(null, null, null, 8);
    public static final C0BS A08 = new C0BS(null, null, null, 16);
    public static final C0BS A0I = new C0BS(null, null, null, 32);
    public static final C0BS A04 = new C0BS(null, null, null, 64);
    public static final C0BS A05 = new C0BS(null, null, null, 128);
    public static final C0BS A0K = new C0BS(null, C0w3.class, null, 256);
    public static final C0BS A0S = new C0BS(null, C0w3.class, null, 512);
    public static final C0BS A0L = new C0BS(null, C0w2.class, null, 1024);
    public static final C0BS A0T = new C0BS(null, C0w2.class, null, 2048);
    public static final C0BS A0W = new C0BS(null, null, null, 4096);
    public static final C0BS A0U = new C0BS(null, null, null, 8192);
    public static final C0BS A0B = new C0BS(null, null, null, 16384);
    public static final C0BS A0Q = new C0BS(null, null, null, C0Ks.THEME);
    public static final C0BS A0C = new C0BS(null, null, null, 65536);
    public static final C0BS A0d = new C0BS(null, C06510vy.class, null, 131072);
    public static final C0BS A0E = new C0BS(null, null, null, 262144);
    public static final C0BS A09 = new C0BS(null, null, null, 524288);
    public static final C0BS A0D = new C0BS(null, null, null, 1048576);
    public static final C0BS A0e = new C0BS(null, C06500vx.class, null, ApkUpdateInfoContract.UPDATE_TYPE_PATCH);
    public static final C0BS A0f = new C0BS(null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SHOW_ON_SCREEN, R.id.accessibilityActionShowOnScreen);
    public static final C0BS A0Z = new C0BS(null, C0w0.class, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_TO_POSITION, R.id.accessibilityActionScrollToPosition);
    public static final C0BS A0a = new C0BS(null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_UP, R.id.accessibilityActionScrollUp);
    public static final C0BS A0X = new C0BS(null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_LEFT, R.id.accessibilityActionScrollLeft);
    public static final C0BS A0V = new C0BS(null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_DOWN, R.id.accessibilityActionScrollDown);
    public static final C0BS A0Y = new C0BS(null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_RIGHT, R.id.accessibilityActionScrollRight);

    static {
        int i = Build.VERSION.SDK_INT;
        A0P = new C0BS(null, null, i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_UP : null, R.id.accessibilityActionPageUp);
        A0M = new C0BS(null, null, i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_DOWN : null, R.id.accessibilityActionPageDown);
        A0N = new C0BS(null, null, i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_LEFT : null, R.id.accessibilityActionPageLeft);
        A0O = new C0BS(null, null, i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_RIGHT : null, R.id.accessibilityActionPageRight);
        A0A = new C0BS(null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_CONTEXT_CLICK, R.id.accessibilityActionContextClick);
        A0c = new C0BS(null, C06520vz.class, AccessibilityNodeInfo.AccessibilityAction.ACTION_SET_PROGRESS, R.id.accessibilityActionSetProgress);
        A0J = new C0BS(null, C0w1.class, AccessibilityNodeInfo.AccessibilityAction.ACTION_MOVE_WINDOW, R.id.accessibilityActionMoveWindow);
        A0g = new C0BS(null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SHOW_TOOLTIP, R.id.accessibilityActionShowTooltip);
        A0G = new C0BS(null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_HIDE_TOOLTIP, R.id.accessibilityActionHideTooltip);
        A0R = new C0BS(null, null, i >= 30 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PRESS_AND_HOLD : null, R.id.accessibilityActionPressAndHold);
        A0H = new C0BS(null, null, i >= 30 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_IME_ENTER : null, R.id.accessibilityActionImeEnter);
    }

    public C0BS(InterfaceC01060Bc interfaceC01060Bc, Class cls, Object obj, int i) {
        this.A00 = i;
        this.A01 = interfaceC01060Bc;
        if (obj == null) {
            this.A03 = new AccessibilityNodeInfo.AccessibilityAction(i, null);
        } else {
            this.A03 = obj;
        }
        this.A02 = cls;
    }

    public final boolean equals(@Nullable Object obj) {
        return obj != null && (obj instanceof C0BS) && this.A03.equals(((C0BS) obj).A03);
    }

    public final int hashCode() {
        return this.A03.hashCode();
    }
}
