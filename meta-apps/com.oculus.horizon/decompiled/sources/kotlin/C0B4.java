package kotlin;

import android.R;
import android.os.Build;
import android.view.accessibility.AccessibilityNodeInfo;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.FacebookSdk;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.squareup.okhttp.internal.framed.Http2;

/* renamed from: X.0B4, reason: invalid class name */
/* loaded from: classes.dex */
public class C0B4 {
    public static final C0B4 A07;
    public static final C0B4 A0D;

    @NonNull
    public static final C0B4 A0E;
    public static final C0B4 A0G;

    @NonNull
    public static final C0B4 A0J;

    @NonNull
    public static final C0B4 A0K;

    @NonNull
    public static final C0B4 A0L;

    @NonNull
    public static final C0B4 A0M;

    @NonNull
    public static final C0B4 A0O;
    public static final C0B4 A0Z;
    public static final C0B4 A0d;
    public final Object A00;
    public static final C0B4 A0C = AnonymousClass000.A08(null, 1);
    public static final C0B4 A03 = AnonymousClass000.A08(null, 2);
    public static final C0B4 A0Y = AnonymousClass000.A08(null, 4);
    public static final C0B4 A04 = AnonymousClass000.A08(null, 8);
    public static final C0B4 A05 = AnonymousClass000.A08(null, 16);
    public static final C0B4 A0F = AnonymousClass000.A08(null, 32);
    public static final C0B4 A01 = AnonymousClass000.A08(null, 64);
    public static final C0B4 A02 = AnonymousClass000.A08(null, FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
    public static final C0B4 A0H = AnonymousClass000.A08(null, 256);
    public static final C0B4 A0P = AnonymousClass000.A08(null, 512);
    public static final C0B4 A0I = AnonymousClass000.A08(null, 1024);
    public static final C0B4 A0Q = AnonymousClass000.A08(null, 2048);
    public static final C0B4 A0T = AnonymousClass000.A08(null, 4096);
    public static final C0B4 A0R = AnonymousClass000.A08(null, 8192);
    public static final C0B4 A08 = AnonymousClass000.A08(null, Http2.INITIAL_MAX_FRAME_SIZE);
    public static final C0B4 A0N = AnonymousClass000.A08(null, 32768);
    public static final C0B4 A09 = AnonymousClass000.A08(null, 65536);
    public static final C0B4 A0a = AnonymousClass000.A08(null, 131072);
    public static final C0B4 A0B = AnonymousClass000.A08(null, 262144);
    public static final C0B4 A06 = AnonymousClass000.A08(null, ApkUpdateInfoContract.STATE_TYPE_CANCELABLE);
    public static final C0B4 A0A = AnonymousClass000.A08(null, ApkUpdateInfoContract.UPDATE_TYPE_FULL);
    public static final C0B4 A0b = AnonymousClass000.A08(null, ApkUpdateInfoContract.UPDATE_TYPE_PATCH);
    public static final C0B4 A0c = AnonymousClass000.A08(AccessibilityNodeInfo.AccessibilityAction.ACTION_SHOW_ON_SCREEN, R.id.accessibilityActionShowOnScreen);
    public static final C0B4 A0W = AnonymousClass000.A08(AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_TO_POSITION, R.id.accessibilityActionScrollToPosition);
    public static final C0B4 A0X = AnonymousClass000.A08(AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_UP, R.id.accessibilityActionScrollUp);
    public static final C0B4 A0U = AnonymousClass000.A08(AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_LEFT, R.id.accessibilityActionScrollLeft);
    public static final C0B4 A0S = AnonymousClass000.A08(AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_DOWN, R.id.accessibilityActionScrollDown);
    public static final C0B4 A0V = AnonymousClass000.A08(AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_RIGHT, R.id.accessibilityActionScrollRight);

    static {
        int i = Build.VERSION.SDK_INT;
        A0M = AnonymousClass000.A08(i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_UP : null, R.id.accessibilityActionPageUp);
        A0J = AnonymousClass000.A08(i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_DOWN : null, R.id.accessibilityActionPageDown);
        A0K = AnonymousClass000.A08(i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_LEFT : null, R.id.accessibilityActionPageLeft);
        A0L = AnonymousClass000.A08(i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_RIGHT : null, R.id.accessibilityActionPageRight);
        A07 = AnonymousClass000.A08(AccessibilityNodeInfo.AccessibilityAction.ACTION_CONTEXT_CLICK, R.id.accessibilityActionContextClick);
        A0Z = AnonymousClass000.A08(i >= 24 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_SET_PROGRESS : null, R.id.accessibilityActionSetProgress);
        A0G = AnonymousClass000.A08(i >= 26 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_MOVE_WINDOW : null, R.id.accessibilityActionMoveWindow);
        A0d = AnonymousClass000.A08(i >= 28 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_SHOW_TOOLTIP : null, R.id.accessibilityActionShowTooltip);
        A0D = AnonymousClass000.A08(i >= 28 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_HIDE_TOOLTIP : null, R.id.accessibilityActionHideTooltip);
        A0O = AnonymousClass000.A08(i >= 30 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PRESS_AND_HOLD : null, R.id.accessibilityActionPressAndHold);
        A0E = AnonymousClass000.A08(i >= 30 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_IME_ENTER : null, R.id.accessibilityActionImeEnter);
    }

    public C0B4(int i, Object obj) {
        if (obj == null) {
            this.A00 = new AccessibilityNodeInfo.AccessibilityAction(i, null);
        } else {
            this.A00 = obj;
        }
    }

    public final boolean equals(@Nullable Object obj) {
        return obj != null && (obj instanceof C0B4) && this.A00.equals(((C0B4) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
