package androidx.core.view.accessibility;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.graphics.Rect;
import android.view.accessibility.AccessibilityWindowInfo;

/* loaded from: classes.dex */
public class AccessibilityWindowInfoCompat {
    public static final int TYPE_ACCESSIBILITY_OVERLAY = 4;
    public static final int TYPE_APPLICATION = 1;
    public static final int TYPE_INPUT_METHOD = 2;
    public static final int TYPE_SPLIT_SCREEN_DIVIDER = 5;
    public static final int TYPE_SYSTEM = 3;
    public static final int UNDEFINED = -1;
    public Object mInfo;

    public static AccessibilityWindowInfoCompat obtain(AccessibilityWindowInfoCompat accessibilityWindowInfoCompat) {
        if (accessibilityWindowInfoCompat != null) {
            return wrapNonNullInstance(AccessibilityWindowInfo.obtain((AccessibilityWindowInfo) accessibilityWindowInfoCompat.mInfo));
        }
        return null;
    }

    public static String typeToString(int i) {
        return i != 1 ? i != 2 ? i != 3 ? i != 4 ? "<UNKNOWN>" : "TYPE_ACCESSIBILITY_OVERLAY" : "TYPE_SYSTEM" : "TYPE_INPUT_METHOD" : "TYPE_APPLICATION";
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && (obj instanceof AccessibilityWindowInfoCompat)) {
                Object obj2 = this.mInfo;
                Object obj3 = ((AccessibilityWindowInfoCompat) obj).mInfo;
                if (obj2 == null) {
                    if (obj3 != null) {
                    }
                } else if (!obj2.equals(obj3)) {
                    return false;
                }
            }
            return false;
        }
        return true;
    }

    public static AccessibilityWindowInfoCompat wrapNonNullInstance(Object obj) {
        if (obj != null) {
            return new AccessibilityWindowInfoCompat(obj);
        }
        return null;
    }

    public AccessibilityNodeInfoCompat getAnchor() {
        return AccessibilityNodeInfoCompat.wrapNonNullInstance(((AccessibilityWindowInfo) this.mInfo).getAnchor());
    }

    public void getBoundsInScreen(Rect rect) {
        ((AccessibilityWindowInfo) this.mInfo).getBoundsInScreen(rect);
    }

    public AccessibilityWindowInfoCompat getChild(int i) {
        return wrapNonNullInstance(((AccessibilityWindowInfo) this.mInfo).getChild(i));
    }

    public int getChildCount() {
        return ((AccessibilityWindowInfo) this.mInfo).getChildCount();
    }

    public int getId() {
        return ((AccessibilityWindowInfo) this.mInfo).getId();
    }

    public int getLayer() {
        return ((AccessibilityWindowInfo) this.mInfo).getLayer();
    }

    public AccessibilityWindowInfoCompat getParent() {
        return wrapNonNullInstance(((AccessibilityWindowInfo) this.mInfo).getParent());
    }

    public AccessibilityNodeInfoCompat getRoot() {
        return AccessibilityNodeInfoCompat.wrapNonNullInstance(((AccessibilityWindowInfo) this.mInfo).getRoot());
    }

    public CharSequence getTitle() {
        return ((AccessibilityWindowInfo) this.mInfo).getTitle();
    }

    public int getType() {
        return ((AccessibilityWindowInfo) this.mInfo).getType();
    }

    public int hashCode() {
        return AnonymousClass001.A06(this.mInfo);
    }

    public boolean isAccessibilityFocused() {
        return ((AccessibilityWindowInfo) this.mInfo).isAccessibilityFocused();
    }

    public boolean isActive() {
        return ((AccessibilityWindowInfo) this.mInfo).isActive();
    }

    public boolean isFocused() {
        return ((AccessibilityWindowInfo) this.mInfo).isFocused();
    }

    public void recycle() {
        ((AccessibilityWindowInfo) this.mInfo).recycle();
    }

    public AccessibilityWindowInfoCompat(Object obj) {
        this.mInfo = obj;
    }

    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        Rect rect = new Rect();
        getBoundsInScreen(rect);
        A0z.append("AccessibilityWindowInfo[");
        A0z.append("id=");
        A0z.append(getId());
        A0z.append(", type=");
        A0z.append(typeToString(getType()));
        A0z.append(", layer=");
        A0z.append(getLayer());
        A0z.append(", bounds=");
        A0z.append(rect);
        A0z.append(", focused=");
        A0z.append(isFocused());
        A0z.append(", active=");
        A0z.append(isActive());
        A0z.append(", hasParent=");
        A0z.append(AnonymousClass000.A1X(getParent()));
        A0z.append(", hasChildren=");
        A0z.append(getChildCount() > 0);
        return AnonymousClass000.A0l(A0z, ']');
    }

    public static AccessibilityWindowInfoCompat obtain() {
        return wrapNonNullInstance(AccessibilityWindowInfo.obtain());
    }
}
