package X;

import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import android.text.TextUtils;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import android.widget.EditText;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.UIManagerHelper;
import com.oculus.fitnesstracker.R;
import java.util.HashMap;
import java.util.List;

/* renamed from: X.0DI, reason: invalid class name */
/* loaded from: classes.dex */
public class C0DI extends AbstractC03490Sj {
    public static int A05 = 1056964608;
    public static final HashMap A06;
    public View A00;
    public Handler A01;
    public final View A02;
    public final C0A4 A03;
    public final HashMap A04;

    public static boolean A03(View view, C09R c09r) {
        int importantForAccessibility = view.getImportantForAccessibility();
        if (importantForAccessibility != 4 && (importantForAccessibility != 2 || c09r.A01.getChildCount() > 0)) {
            AccessibilityNodeInfo accessibilityNodeInfo = c09r.A01;
            if ((accessibilityNodeInfo.getCollectionInfo() == null && (!TextUtils.isEmpty(c09r.A02()) || !TextUtils.isEmpty(accessibilityNodeInfo.getContentDescription()) || !TextUtils.isEmpty(accessibilityNodeInfo.getHintText()))) || !TextUtils.isEmpty(c09r.A01()) || accessibilityNodeInfo.isCheckable()) {
                return true;
            }
            AccessibilityNodeInfo.RangeInfo rangeInfo = accessibilityNodeInfo.getRangeInfo();
            if (rangeInfo != null) {
                float max = rangeInfo.getMax();
                float min = rangeInfo.getMin();
                float current = rangeInfo.getCurrent();
                if (max - min > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && current >= min && current <= max) {
                    return true;
                }
            }
            if (accessibilityNodeInfo.isCheckable()) {
                return true;
            }
            if (view instanceof ViewGroup) {
                ViewGroup viewGroup = (ViewGroup) view;
                int childCount = viewGroup.getChildCount();
                for (int i = 0; i < childCount; i++) {
                    View childAt = viewGroup.getChildAt(i);
                    if (childAt != null) {
                        C09R c09r2 = new C09R(AccessibilityNodeInfo.obtain());
                        try {
                            AccessibilityNodeInfo accessibilityNodeInfo2 = c09r2.A01;
                            childAt.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo2);
                            if (accessibilityNodeInfo2.isVisibleToUser() && !A04(c09r2) && A03(childAt, c09r2)) {
                                accessibilityNodeInfo2.recycle();
                                return true;
                            }
                            accessibilityNodeInfo2.recycle();
                        } catch (Throwable th) {
                            c09r2.A01.recycle();
                            throw th;
                        }
                    }
                }
            }
        }
        return false;
    }

    public static boolean A04(C09R c09r) {
        AccessibilityNodeInfo accessibilityNodeInfo = c09r.A01;
        if (!accessibilityNodeInfo.isVisibleToUser()) {
            return false;
        }
        if (!accessibilityNodeInfo.isScreenReaderFocusable() && !accessibilityNodeInfo.isClickable() && !accessibilityNodeInfo.isLongClickable() && !accessibilityNodeInfo.isFocusable()) {
            List A03 = c09r.A03();
            if (!A03.contains(16) && !A03.contains(32) && !A03.contains(1)) {
                return false;
            }
        }
        return true;
    }

    public static CharSequence A00(View view, C09R c09r) {
        C09R c09r2;
        if (c09r == null) {
            c09r2 = null;
            C09R c09r3 = new C09R(AccessibilityNodeInfo.obtain());
            try {
                view.onInitializeAccessibilityNodeInfo(c09r3.A01);
                c09r2 = c09r3;
            } catch (NullPointerException unused) {
                c09r3.A01.recycle();
            }
        } else {
            c09r2 = new C09R(AccessibilityNodeInfo.obtain(c09r.A01));
        }
        if (c09r2 == null) {
            return null;
        }
        try {
            AccessibilityNodeInfo accessibilityNodeInfo = c09r2.A01;
            CharSequence contentDescription = accessibilityNodeInfo.getContentDescription();
            CharSequence A02 = c09r2.A02();
            boolean A1Q = AnonymousClass000.A1Q(TextUtils.isEmpty(A02) ? 1 : 0);
            boolean z = view instanceof EditText;
            StringBuilder A0e = AnonymousClass000.A0e();
            if (TextUtils.isEmpty(contentDescription) || (z && A1Q)) {
                if (!A1Q) {
                    if (!(view instanceof ViewGroup)) {
                        accessibilityNodeInfo.recycle();
                        return null;
                    }
                    StringBuilder A0e2 = AnonymousClass000.A0e();
                    ViewGroup viewGroup = (ViewGroup) view;
                    int childCount = viewGroup.getChildCount();
                    for (int i = 0; i < childCount; i++) {
                        View childAt = viewGroup.getChildAt(i);
                        C09R c09r4 = new C09R(AccessibilityNodeInfo.obtain());
                        AccessibilityNodeInfo accessibilityNodeInfo2 = c09r4.A01;
                        childAt.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo2);
                        if (A03(childAt, c09r4) && !A04(c09r4)) {
                            CharSequence A00 = A00(childAt, null);
                            if (!TextUtils.isEmpty(A00)) {
                                StringBuilder A0e3 = AnonymousClass000.A0e();
                                A0e3.append((Object) A00);
                                A0e2.append(AnonymousClass000.A0P(", ", A0e3));
                            }
                        }
                        accessibilityNodeInfo2.recycle();
                    }
                    int length = A0e2.length();
                    if (length > 0) {
                        A0e2.delete(length - 2, length);
                    }
                    String obj = A0e2.toString();
                    accessibilityNodeInfo.recycle();
                    return obj;
                }
                A0e.append(A02);
            } else {
                A0e.append(contentDescription);
            }
            accessibilityNodeInfo.recycle();
            return A0e;
        } catch (Throwable th) {
            c09r2.A01.recycle();
            throw th;
        }
    }

    public static Integer A01(C09M c09m) {
        return Integer.valueOf(((AccessibilityNodeInfo.AccessibilityAction) c09m.A03).getId());
    }

    @Override // X.C07S
    public boolean A0D(View view, int i, Bundle bundle) {
        if (i == 524288) {
            view.setTag(R.id.accessibility_state_expanded, false);
        }
        if (i == 262144) {
            view.setTag(R.id.accessibility_state_expanded, true);
        }
        HashMap hashMap = this.A04;
        Integer valueOf = Integer.valueOf(i);
        if (hashMap.containsKey(valueOf)) {
            final WritableNativeMap A0A = AnonymousClass000.A0A();
            A0A.putString("actionName", (String) hashMap.get(valueOf));
            C06650ft c06650ft = (C06650ft) view.getContext();
            if (c06650ft.A0C()) {
                final int id = view.getId();
                final int A00 = UIManagerHelper.A00(c06650ft);
                C0QK A03 = UIManagerHelper.A03(c06650ft, id, true);
                if (A03 != null) {
                    ((C03s) A03.getEventDispatcher()).A2A(new AbstractC001903z(A00, id) { // from class: X.0OG
                        @Override // X.AbstractC001903z
                        public final String A0A() {
                            return "topAccessibilityAction";
                        }

                        @Override // X.AbstractC001903z
                        public final WritableMap A07() {
                            return A0A;
                        }
                    });
                }
            } else {
                ReactSoftExceptionLogger.logSoftException("ReactAccessibilityDelegate", new C06700g2("Cannot get RCTEventEmitter, no CatalystInstance"));
            }
            Object tag = view.getTag(R.id.accessibility_role);
            ReadableMap readableMap = (ReadableMap) view.getTag(R.id.accessibility_value);
            if (tag != C0A3.ADJUSTABLE || (i != ((AccessibilityNodeInfo.AccessibilityAction) C09M.A0W.A03).getId() && i != ((AccessibilityNodeInfo.AccessibilityAction) C09M.A0U.A03).getId())) {
                return true;
            }
            if (readableMap != null && !readableMap.hasKey("text")) {
                Handler handler = this.A01;
                if (handler.hasMessages(1, view)) {
                    handler.removeMessages(1, view);
                }
                handler.sendMessageDelayed(handler.obtainMessage(1, view), 200L);
            }
        }
        return super.A0D(view, i, bundle);
    }

    @Override // X.AbstractC03490Sj, X.C07S
    public final C09T A0E(View view) {
        if (this.A03 != null) {
            return super.A0E(view);
        }
        return null;
    }

    static {
        HashMap A0j = AnonymousClass000.A0j();
        A06 = A0j;
        A0j.put("activate", A01(C09M.A08));
        A0j.put("longpress", A01(C09M.A0I));
        A0j.put("increment", A01(C09M.A0W));
        A0j.put("decrement", A01(C09M.A0U));
        A0j.put("expand", A01(C09M.A0E));
        A0j.put("collapse", A01(C09M.A09));
    }

    public C0DI(View view, int i, boolean z) {
        super(view);
        this.A02 = view;
        this.A04 = AnonymousClass000.A0j();
        this.A01 = new Handler() { // from class: X.0A7
            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                ((View) message.obj).sendAccessibilityEvent(4);
            }
        };
        view.setFocusable(z);
        view.setImportantForAccessibility(i);
        this.A03 = (C0A4) view.getTag(R.id.accessibility_links);
    }

    public static void A02(Context context, C09R c09r, C0A3 c0a3) {
        int i;
        String value = C0A3.getValue(c0a3);
        AccessibilityNodeInfo accessibilityNodeInfo = c09r.A01;
        accessibilityNodeInfo.setClassName(value);
        if (c0a3.equals(C0A3.LINK)) {
            i = R.string.link_description;
        } else {
            if (!c0a3.equals(C0A3.IMAGE)) {
                if (c0a3.equals(C0A3.IMAGEBUTTON)) {
                    accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(R.string.imagebutton_description));
                } else if (!c0a3.equals(C0A3.BUTTON)) {
                    if (c0a3.equals(C0A3.TOGGLEBUTTON)) {
                        accessibilityNodeInfo.setClickable(true);
                        accessibilityNodeInfo.setCheckable(true);
                        return;
                    }
                    if (c0a3.equals(C0A3.SUMMARY)) {
                        i = R.string.summary_description;
                    } else {
                        if (c0a3.equals(C0A3.HEADER)) {
                            accessibilityNodeInfo.setHeading(true);
                            return;
                        }
                        if (c0a3.equals(C0A3.ALERT)) {
                            i = R.string.alert_description;
                        } else if (c0a3.equals(C0A3.COMBOBOX)) {
                            i = R.string.combobox_description;
                        } else if (c0a3.equals(C0A3.MENU)) {
                            i = R.string.menu_description;
                        } else if (c0a3.equals(C0A3.MENUBAR)) {
                            i = R.string.menubar_description;
                        } else if (c0a3.equals(C0A3.MENUITEM)) {
                            i = R.string.menuitem_description;
                        } else if (c0a3.equals(C0A3.PROGRESSBAR)) {
                            i = R.string.progressbar_description;
                        } else if (c0a3.equals(C0A3.RADIOGROUP)) {
                            i = R.string.radiogroup_description;
                        } else if (c0a3.equals(C0A3.SCROLLBAR)) {
                            i = R.string.scrollbar_description;
                        } else if (c0a3.equals(C0A3.SPINBUTTON)) {
                            i = R.string.spinbutton_description;
                        } else if (c0a3.equals(C0A3.TAB)) {
                            i = R.string.rn_tab_description;
                        } else if (c0a3.equals(C0A3.TABLIST)) {
                            i = R.string.tablist_description;
                        } else if (c0a3.equals(C0A3.TIMER)) {
                            i = R.string.timer_description;
                        } else if (!c0a3.equals(C0A3.TOOLBAR)) {
                            return;
                        } else {
                            i = R.string.toolbar_description;
                        }
                    }
                }
                accessibilityNodeInfo.setClickable(true);
                return;
            }
            i = R.string.image_description;
        }
        accessibilityNodeInfo.getExtras().putCharSequence("AccessibilityNodeInfo.roleDescription", context.getString(i));
    }

    @Override // X.C07S
    public final void A0B(View view, AccessibilityEvent accessibilityEvent) {
        super.A0B(view, accessibilityEvent);
        ReadableMap readableMap = (ReadableMap) view.getTag(R.id.accessibility_value);
        if (readableMap != null && readableMap.hasKey("min") && readableMap.hasKey("now") && readableMap.hasKey("max")) {
            InterfaceC06370f4 dynamic = readableMap.getDynamic("min");
            InterfaceC06370f4 dynamic2 = readableMap.getDynamic("now");
            InterfaceC06370f4 dynamic3 = readableMap.getDynamic("max");
            if (dynamic != null) {
                ReadableType A3v = dynamic.A3v();
                ReadableType readableType = ReadableType.Number;
                if (A3v == readableType && dynamic2 != null && dynamic2.A3v() == readableType && dynamic3 != null && dynamic3.A3v() == readableType) {
                    int asInt = dynamic.asInt();
                    int asInt2 = dynamic2.asInt();
                    int asInt3 = dynamic3.asInt();
                    if (asInt3 <= asInt || asInt2 < asInt || asInt3 < asInt2) {
                        return;
                    }
                    accessibilityEvent.setItemCount(asInt3 - asInt);
                    accessibilityEvent.setCurrentItemIndex(asInt2);
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:114:0x021e, code lost:
    
        if (r1 == false) goto L94;
     */
    @Override // X.C07S
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0C(android.view.View r14, X.C09R r15) {
        /*
            Method dump skipped, instructions count: 566
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0DI.A0C(android.view.View, X.09R):void");
    }
}
