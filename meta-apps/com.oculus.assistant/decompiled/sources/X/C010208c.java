package X;

import android.R;
import android.os.Build;
import android.view.accessibility.AccessibilityNodeInfo;

/* renamed from: X.08c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C010208c {
    public static final C010208c A0E;
    public static final C010208c A0O;
    public final Object A00;
    public static final C010208c A0C = AnonymousClass000.A06(null, 1);
    public static final C010208c A03 = AnonymousClass000.A06(null, 2);
    public static final C010208c A0Y = AnonymousClass000.A06(null, 4);
    public static final C010208c A04 = AnonymousClass000.A06(null, 8);
    public static final C010208c A05 = AnonymousClass000.A06(null, 16);
    public static final C010208c A0F = AnonymousClass000.A06(null, 32);
    public static final C010208c A01 = AnonymousClass000.A06(null, 64);
    public static final C010208c A02 = AnonymousClass000.A06(null, 128);
    public static final C010208c A0H = AnonymousClass000.A06(null, C1L6.FLAG_TMP_DETACHED);
    public static final C010208c A0P = AnonymousClass000.A06(null, 512);
    public static final C010208c A0I = AnonymousClass000.A06(null, 1024);
    public static final C010208c A0Q = AnonymousClass000.A06(null, C1L6.FLAG_MOVED);
    public static final C010208c A0T = AnonymousClass000.A06(null, 4096);
    public static final C010208c A0R = AnonymousClass000.A06(null, C1L6.FLAG_BOUNCED_FROM_HIDDEN_LIST);
    public static final C010208c A08 = AnonymousClass000.A06(null, 16384);
    public static final C010208c A0N = AnonymousClass000.A06(null, 32768);
    public static final C010208c A09 = AnonymousClass000.A06(null, 65536);
    public static final C010208c A0a = AnonymousClass000.A06(null, 131072);
    public static final C010208c A0B = AnonymousClass000.A06(null, 262144);
    public static final C010208c A06 = AnonymousClass000.A06(null, 524288);
    public static final C010208c A0A = AnonymousClass000.A06(null, 1048576);
    public static final C010208c A0b = AnonymousClass000.A06(null, 2097152);
    public static final C010208c A0c = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_SHOW_ON_SCREEN, R.id.accessibilityActionShowOnScreen);
    public static final C010208c A0W = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_TO_POSITION, R.id.accessibilityActionScrollToPosition);
    public static final C010208c A0X = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_UP, R.id.accessibilityActionScrollUp);
    public static final C010208c A0U = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_LEFT, R.id.accessibilityActionScrollLeft);
    public static final C010208c A0S = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_DOWN, R.id.accessibilityActionScrollDown);
    public static final C010208c A0V = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_RIGHT, R.id.accessibilityActionScrollRight);
    public static final C010208c A0M = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_UP, R.id.accessibilityActionPageUp);
    public static final C010208c A0J = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_DOWN, R.id.accessibilityActionPageDown);
    public static final C010208c A0K = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_LEFT, R.id.accessibilityActionPageLeft);
    public static final C010208c A0L = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_RIGHT, R.id.accessibilityActionPageRight);
    public static final C010208c A07 = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_CONTEXT_CLICK, R.id.accessibilityActionContextClick);
    public static final C010208c A0Z = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_SET_PROGRESS, R.id.accessibilityActionSetProgress);
    public static final C010208c A0G = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_MOVE_WINDOW, R.id.accessibilityActionMoveWindow);
    public static final C010208c A0d = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_SHOW_TOOLTIP, R.id.accessibilityActionShowTooltip);
    public static final C010208c A0D = AnonymousClass000.A06(AccessibilityNodeInfo.AccessibilityAction.ACTION_HIDE_TOOLTIP, R.id.accessibilityActionHideTooltip);

    static {
        int i = Build.VERSION.SDK_INT;
        A0O = AnonymousClass000.A06(i >= 30 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PRESS_AND_HOLD : null, R.id.accessibilityActionPressAndHold);
        A0E = AnonymousClass000.A06(i >= 30 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_IME_ENTER : null, R.id.accessibilityActionImeEnter);
    }

    public C010208c(Object obj, int i) {
        if (obj == null) {
            this.A00 = new AccessibilityNodeInfo.AccessibilityAction(i, null);
        } else {
            this.A00 = obj;
        }
    }

    public final boolean equals(Object obj) {
        return obj != null && (obj instanceof C010208c) && this.A00.equals(((C010208c) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}
