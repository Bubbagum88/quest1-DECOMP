package X;

import android.R;
import android.os.Build;
import android.view.accessibility.AccessibilityNodeInfo;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import com.facebook.xzdecoder.XzInputStream;

/* renamed from: X.2HP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HP {
    public static final C2HP A08;
    public static final C2HP A0C;
    public static final C2HP A0D;
    public static final C2HP A0E;
    public static final C2HP A0H;
    public static final C2HP A0I;
    public static final C2HP A0K;
    public static final C2HP A0N;
    public static final C2HP A0O;
    public static final C2HP A0P;
    public static final C2HP A0Q;
    public static final C2HP A0S;
    public static final C2HP A0Y;
    public static final C2HP A0e;
    public static final C2HP A0f;
    public static final C2HP A0j;
    public static final C2HP A0k;
    public final Object A00;
    public final int A01;
    public static final C2HP A0G = new C2HP(1, null);
    public static final C2HP A04 = new C2HP(2, null);
    public static final C2HP A0d = new C2HP(4, null);
    public static final C2HP A05 = new C2HP(8, null);
    public static final C2HP A06 = new C2HP(16, null);
    public static final C2HP A0J = new C2HP(32, null);
    public static final C2HP A02 = new C2HP(64, null);
    public static final C2HP A03 = new C2HP(128, null);
    public static final C2HP A0L = new C2HP(null, null, 256);
    public static final C2HP A0T = new C2HP(null, null, 512);
    public static final C2HP A0M = new C2HP(null, null, 1024);
    public static final C2HP A0U = new C2HP(null, null, 2048);
    public static final C2HP A0X = new C2HP(4096, null);
    public static final C2HP A0V = new C2HP(8192, null);
    public static final C2HP A09 = new C2HP(16384, null);
    public static final C2HP A0R = new C2HP(XzInputStream.BUF_SIZE, null);
    public static final C2HP A0A = new C2HP(FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT, null);
    public static final C2HP A0g = new C2HP(null, null, 131072);
    public static final C2HP A0F = new C2HP(262144, null);
    public static final C2HP A07 = new C2HP(524288, null);
    public static final C2HP A0B = new C2HP(1048576, null);
    public static final C2HP A0h = new C2HP(null, null, 2097152);
    public static final C2HP A0i = new C2HP(null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SHOW_ON_SCREEN, R.id.accessibilityActionShowOnScreen);
    public static final C2HP A0b = new C2HP(null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_TO_POSITION, R.id.accessibilityActionScrollToPosition);
    public static final C2HP A0c = new C2HP(null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_UP, R.id.accessibilityActionScrollUp);
    public static final C2HP A0Z = new C2HP(null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_LEFT, R.id.accessibilityActionScrollLeft);
    public static final C2HP A0W = new C2HP(null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_DOWN, R.id.accessibilityActionScrollDown);
    public static final C2HP A0a = new C2HP(null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_RIGHT, R.id.accessibilityActionScrollRight);

    static {
        int i = Build.VERSION.SDK_INT;
        A0Q = new C2HP(null, i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_UP : null, R.id.accessibilityActionPageUp);
        A0N = new C2HP(null, i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_DOWN : null, R.id.accessibilityActionPageDown);
        A0O = new C2HP(null, i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_LEFT : null, R.id.accessibilityActionPageLeft);
        A0P = new C2HP(null, i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_RIGHT : null, R.id.accessibilityActionPageRight);
        A08 = new C2HP(null, AccessibilityNodeInfo.AccessibilityAction.ACTION_CONTEXT_CLICK, R.id.accessibilityActionContextClick);
        A0f = new C2HP(null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SET_PROGRESS, R.id.accessibilityActionSetProgress);
        A0K = new C2HP(null, AccessibilityNodeInfo.AccessibilityAction.ACTION_MOVE_WINDOW, R.id.accessibilityActionMoveWindow);
        A0k = new C2HP(null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SHOW_TOOLTIP, R.id.accessibilityActionShowTooltip);
        A0H = new C2HP(null, AccessibilityNodeInfo.AccessibilityAction.ACTION_HIDE_TOOLTIP, R.id.accessibilityActionHideTooltip);
        A0S = new C2HP(null, i >= 30 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PRESS_AND_HOLD : null, R.id.accessibilityActionPressAndHold);
        A0I = new C2HP(null, i >= 30 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_IME_ENTER : null, R.id.accessibilityActionImeEnter);
        A0E = new C2HP(null, i >= 32 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_DRAG_START : null, R.id.accessibilityActionDragStart);
        A0D = new C2HP(null, i >= 32 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_DRAG_DROP : null, R.id.accessibilityActionDragDrop);
        A0C = new C2HP(null, i >= 32 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_DRAG_CANCEL : null, R.id.accessibilityActionDragCancel);
        A0j = new C2HP(null, i >= 33 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_SHOW_TEXT_SUGGESTIONS : null, R.id.accessibilityActionShowTextSuggestions);
        A0Y = new C2HP(null, i >= 34 ? C2MF.A00() : null, R.id.accessibilityActionScrollInDirection);
        A0e = new C2HP(null, C1S4.A00() ? AbstractC47662Qp.A00() : null, R.id.ALT);
    }

    public C2HP(int i, CharSequence charSequence) {
        this(charSequence, null, i);
    }

    public final boolean equals(Object obj) {
        return obj != null && (obj instanceof C2HP) && this.A00.equals(((C2HP) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        String strA00 = C45372Et.A00(this.A01);
        if (strA00.equals("ACTION_UNKNOWN")) {
            AccessibilityNodeInfo.AccessibilityAction accessibilityAction = (AccessibilityNodeInfo.AccessibilityAction) this.A00;
            if (accessibilityAction.getLabel() != null) {
                strA00 = accessibilityAction.getLabel().toString();
            }
        }
        return AbstractC10410d4.A0G("AccessibilityActionCompat: ", strA00);
    }

    public C2HP(CharSequence charSequence, Object obj, int i) {
        this.A01 = i;
        this.A00 = obj == null ? new AccessibilityNodeInfo.AccessibilityAction(i, charSequence) : obj;
    }
}
