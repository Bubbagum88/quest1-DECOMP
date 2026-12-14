package X;

import android.R;
import android.os.Build;
import android.view.accessibility.AccessibilityNodeInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;

/* renamed from: X.09M, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09M {
    public static final C09M A0A;
    public static final C09M A0G;
    public static final C09M A0H;
    public static final C09M A0J;
    public static final C09M A0M;
    public static final C09M A0N;
    public static final C09M A0O;
    public static final C09M A0P;
    public static final C09M A0R;
    public static final C09M A0c;
    public static final C09M A0g;
    public final int A00;
    public final C09W A01;
    public final Class A02;
    public final Object A03;
    public static final C09M A0F = new C09M(1, (CharSequence) null);
    public static final C09M A06 = new C09M(2, (CharSequence) null);
    public static final C09M A0b = new C09M(4, (CharSequence) null);
    public static final C09M A07 = new C09M(8, (CharSequence) null);
    public static final C09M A08 = new C09M(16, (CharSequence) null);
    public static final C09M A0I = new C09M(32, (CharSequence) null);
    public static final C09M A04 = new C09M(64, (CharSequence) null);
    public static final C09M A05 = new C09M(128, (CharSequence) null);
    public static final C09M A0K = new C09M(C03630Sy.class, AbstractC06960gs.FLAG_TMP_DETACHED);
    public static final C09M A0S = new C09M(C03630Sy.class, AbstractC06960gs.FLAG_ADAPTER_POSITION_UNKNOWN);
    public static final C09M A0L = new C09M(C03620Sx.class, 1024);
    public static final C09M A0T = new C09M(C03620Sx.class, AbstractC06960gs.FLAG_MOVED);
    public static final C09M A0W = new C09M(4096, (CharSequence) null);
    public static final C09M A0U = new C09M(8192, (CharSequence) null);
    public static final C09M A0B = new C09M(16384, (CharSequence) null);
    public static final C09M A0Q = new C09M(32768, (CharSequence) null);
    public static final C09M A0C = new C09M(65536, (CharSequence) null);
    public static final C09M A0d = new C09M(C03580St.class, 131072);
    public static final C09M A0E = new C09M(262144, (CharSequence) null);
    public static final C09M A09 = new C09M(ApkUpdateInfoContract.STATE_TYPE_CANCELABLE, (CharSequence) null);
    public static final C09M A0D = new C09M(ApkUpdateInfoContract.UPDATE_TYPE_FULL, (CharSequence) null);
    public static final C09M A0e = new C09M(C03570Ss.class, ApkUpdateInfoContract.UPDATE_TYPE_PATCH);
    public static final C09M A0f = new C09M(null, null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SHOW_ON_SCREEN, R.id.accessibilityActionShowOnScreen);
    public static final C09M A0Z = new C09M(null, null, C03600Sv.class, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_TO_POSITION, R.id.accessibilityActionScrollToPosition);
    public static final C09M A0a = new C09M(null, null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_UP, R.id.accessibilityActionScrollUp);
    public static final C09M A0X = new C09M(null, null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_LEFT, R.id.accessibilityActionScrollLeft);
    public static final C09M A0V = new C09M(null, null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_DOWN, R.id.accessibilityActionScrollDown);
    public static final C09M A0Y = new C09M(null, null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SCROLL_RIGHT, R.id.accessibilityActionScrollRight);

    static {
        int i = Build.VERSION.SDK_INT;
        AccessibilityNodeInfo.AccessibilityAction accessibilityAction = null;
        A0P = new C09M(null, null, null, i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_UP : null, R.id.accessibilityActionPageUp);
        A0M = new C09M(null, null, null, i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_DOWN : null, R.id.accessibilityActionPageDown);
        A0N = new C09M(null, null, null, i >= 29 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_LEFT : null, R.id.accessibilityActionPageLeft);
        if (i >= 29) {
            accessibilityAction = AccessibilityNodeInfo.AccessibilityAction.ACTION_PAGE_RIGHT;
        }
        A0O = new C09M(null, null, null, accessibilityAction, R.id.accessibilityActionPageRight);
        A0A = new C09M(null, null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_CONTEXT_CLICK, R.id.accessibilityActionContextClick);
        A0c = new C09M(null, null, C03590Su.class, AccessibilityNodeInfo.AccessibilityAction.ACTION_SET_PROGRESS, R.id.accessibilityActionSetProgress);
        A0J = new C09M(null, null, C03610Sw.class, AccessibilityNodeInfo.AccessibilityAction.ACTION_MOVE_WINDOW, R.id.accessibilityActionMoveWindow);
        A0g = new C09M(null, null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_SHOW_TOOLTIP, R.id.accessibilityActionShowTooltip);
        A0G = new C09M(null, null, null, AccessibilityNodeInfo.AccessibilityAction.ACTION_HIDE_TOOLTIP, R.id.accessibilityActionHideTooltip);
        A0R = new C09M(null, null, null, i >= 30 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_PRESS_AND_HOLD : null, R.id.accessibilityActionPressAndHold);
        A0H = new C09M(null, null, null, i >= 30 ? AccessibilityNodeInfo.AccessibilityAction.ACTION_IME_ENTER : null, R.id.accessibilityActionImeEnter);
    }

    public C09M(int i, CharSequence charSequence) {
        this(null, charSequence, null, null, i);
    }

    public final boolean equals(Object obj) {
        return obj != null && (obj instanceof C09M) && this.A03.equals(((C09M) obj).A03);
    }

    public final int hashCode() {
        return this.A03.hashCode();
    }

    public C09M(Class cls, int i) {
        this(null, null, cls, null, i);
    }

    public C09M(C09W c09w, CharSequence charSequence, Class cls, Object obj, int i) {
        this.A00 = i;
        this.A01 = c09w;
        if (obj == null) {
            this.A03 = new AccessibilityNodeInfo.AccessibilityAction(i, charSequence);
        } else {
            this.A03 = obj;
        }
        this.A02 = cls;
    }
}
