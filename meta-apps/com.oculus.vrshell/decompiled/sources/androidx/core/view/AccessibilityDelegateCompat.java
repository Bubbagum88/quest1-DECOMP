package androidx.core.view;

import android.os.Build;
import android.os.Bundle;
import android.text.Spanned;
import android.text.style.ClickableSpan;
import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import android.view.accessibility.AccessibilityNodeProvider;
import androidx.annotation.RequiresApi;
import androidx.core.R;
import androidx.core.view.ViewCompat;
import androidx.core.view.accessibility.AccessibilityNodeInfoCompat;
import androidx.core.view.accessibility.AccessibilityNodeProviderCompat;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class AccessibilityDelegateCompat {
    private static final View.AccessibilityDelegate DEFAULT_DELEGATE = new View.AccessibilityDelegate();
    final View.AccessibilityDelegate mBridge;
    private final View.AccessibilityDelegate mOriginalDelegate;

    public static final class AccessibilityDelegateAdapter extends View.AccessibilityDelegate {
        public final AccessibilityDelegateCompat mCompat;

        AccessibilityDelegateAdapter(AccessibilityDelegateCompat accessibilityDelegateCompat) {
            this.mCompat = accessibilityDelegateCompat;
        }

        @Override // android.view.View.AccessibilityDelegate
        public final boolean dispatchPopulateAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
            return this.mCompat.dispatchPopulateAccessibilityEvent(view, accessibilityEvent);
        }

        @Override // android.view.View.AccessibilityDelegate
        public final void onInitializeAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
            this.mCompat.onInitializeAccessibilityEvent(view, accessibilityEvent);
        }

        @Override // android.view.View.AccessibilityDelegate
        public final void onInitializeAccessibilityNodeInfo(View view, AccessibilityNodeInfo accessibilityNodeInfo) {
            AccessibilityNodeInfoCompat accessibilityNodeInfoCompatWrap = AccessibilityNodeInfoCompat.wrap(accessibilityNodeInfo);
            int i = 28;
            Boolean bool = new ViewCompat.AccessibilityViewProperty<Boolean>(R.id.tag_screen_reader_focusable, Boolean.class, i) { // from class: androidx.core.view.ViewCompat.1
                AnonymousClass1(int i2, Class cls, int i3) {
                    super(i2, cls, 28);
                }

                @Override // androidx.core.view.ViewCompat.AccessibilityViewProperty
                @RequiresApi(28)
                final /* bridge */ /* synthetic */ Boolean frameworkGet(View view2) {
                    return Boolean.valueOf(Api28Impl.isScreenReaderFocusable(view2));
                }
            }.get(view);
            boolean z = bool != null && bool.booleanValue();
            if (Build.VERSION.SDK_INT >= 28) {
                accessibilityNodeInfoCompatWrap.mInfo.setScreenReaderFocusable(z);
            } else {
                accessibilityNodeInfoCompatWrap.setBooleanProperty(1, z);
            }
            Boolean bool2 = new ViewCompat.AccessibilityViewProperty<Boolean>(R.id.tag_accessibility_heading, Boolean.class, i3) { // from class: androidx.core.view.ViewCompat.4
                AnonymousClass4(int i2, Class cls, int i3) {
                    super(i2, cls, 28);
                }

                @Override // androidx.core.view.ViewCompat.AccessibilityViewProperty
                @RequiresApi(28)
                final /* bridge */ /* synthetic */ Boolean frameworkGet(View view2) {
                    return Boolean.valueOf(Api28Impl.isAccessibilityHeading(view2));
                }
            }.get(view);
            boolean z2 = bool2 != null && bool2.booleanValue();
            if (Build.VERSION.SDK_INT >= 28) {
                accessibilityNodeInfoCompatWrap.mInfo.setHeading(z2);
            } else {
                accessibilityNodeInfoCompatWrap.setBooleanProperty(2, z2);
            }
            CharSequence accessibilityPaneTitle = ViewCompat.getAccessibilityPaneTitle(view);
            if (Build.VERSION.SDK_INT >= 28) {
                accessibilityNodeInfoCompatWrap.mInfo.setPaneTitle(accessibilityPaneTitle);
            } else if (Build.VERSION.SDK_INT >= 19) {
                accessibilityNodeInfoCompatWrap.mInfo.getExtras().putCharSequence("androidx.view.accessibility.AccessibilityNodeInfoCompat.PANE_TITLE_KEY", accessibilityPaneTitle);
            }
            CharSequence charSequence = new ViewCompat.AccessibilityViewProperty<CharSequence>(R.id.tag_state_description, CharSequence.class, 64, 30) { // from class: androidx.core.view.ViewCompat.3
                AnonymousClass3(int i2, Class cls, int i3, int i4) {
                    super(i2, cls, 64, 30);
                }

                @Override // androidx.core.view.ViewCompat.AccessibilityViewProperty
                @RequiresApi(30)
                final /* bridge */ /* synthetic */ CharSequence frameworkGet(View view2) {
                    return Api30Impl.getStateDescription(view2);
                }
            }.get(view);
            if (Build.VERSION.SDK_INT >= 30) {
                accessibilityNodeInfoCompatWrap.mInfo.setStateDescription(charSequence);
            } else if (Build.VERSION.SDK_INT >= 19) {
                accessibilityNodeInfoCompatWrap.mInfo.getExtras().putCharSequence("androidx.view.accessibility.AccessibilityNodeInfoCompat.STATE_DESCRIPTION_KEY", charSequence);
            }
            this.mCompat.onInitializeAccessibilityNodeInfo(view, accessibilityNodeInfoCompatWrap);
            CharSequence text = accessibilityNodeInfo.getText();
            if (Build.VERSION.SDK_INT >= 19 && Build.VERSION.SDK_INT < 26) {
                if (Build.VERSION.SDK_INT >= 19) {
                    accessibilityNodeInfoCompatWrap.mInfo.getExtras().remove("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY");
                    accessibilityNodeInfoCompatWrap.mInfo.getExtras().remove("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_END_KEY");
                    accessibilityNodeInfoCompatWrap.mInfo.getExtras().remove("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_FLAGS_KEY");
                    accessibilityNodeInfoCompatWrap.mInfo.getExtras().remove("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ID_KEY");
                }
                SparseArray<WeakReference<ClickableSpan>> spansFromViewTags = AccessibilityNodeInfoCompat.getSpansFromViewTags(view);
                if (spansFromViewTags != null) {
                    ArrayList arrayList = new ArrayList();
                    for (int i2 = 0; i2 < spansFromViewTags.size(); i2++) {
                        if (spansFromViewTags.valueAt(i2).get() == null) {
                            arrayList.add(Integer.valueOf(i2));
                        }
                    }
                    for (int i3 = 0; i3 < arrayList.size(); i3++) {
                        spansFromViewTags.remove(((Integer) arrayList.get(i3)).intValue());
                    }
                }
                ClickableSpan[] clickableSpans = AccessibilityNodeInfoCompat.getClickableSpans(text);
                if (clickableSpans != null && clickableSpans.length > 0) {
                    accessibilityNodeInfoCompatWrap.getExtras().putInt("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ACTION_ID_KEY", R.id.accessibility_action_clickable_span);
                    SparseArray<WeakReference<ClickableSpan>> spansFromViewTags2 = AccessibilityNodeInfoCompat.getSpansFromViewTags(view);
                    if (spansFromViewTags2 == null) {
                        spansFromViewTags2 = new SparseArray<>();
                        view.setTag(R.id.tag_accessibility_clickable_spans, spansFromViewTags2);
                    }
                    for (int i4 = 0; i4 < clickableSpans.length; i4++) {
                        int iIdForClickableSpan = AccessibilityNodeInfoCompat.idForClickableSpan(clickableSpans[i4], spansFromViewTags2);
                        spansFromViewTags2.put(iIdForClickableSpan, new WeakReference<>(clickableSpans[i4]));
                        ClickableSpan clickableSpan = clickableSpans[i4];
                        Spanned spanned = (Spanned) text;
                        accessibilityNodeInfoCompatWrap.extrasIntList("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_START_KEY").add(Integer.valueOf(spanned.getSpanStart(clickableSpan)));
                        accessibilityNodeInfoCompatWrap.extrasIntList("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_END_KEY").add(Integer.valueOf(spanned.getSpanEnd(clickableSpan)));
                        accessibilityNodeInfoCompatWrap.extrasIntList("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_FLAGS_KEY").add(Integer.valueOf(spanned.getSpanFlags(clickableSpan)));
                        accessibilityNodeInfoCompatWrap.extrasIntList("androidx.view.accessibility.AccessibilityNodeInfoCompat.SPANS_ID_KEY").add(Integer.valueOf(iIdForClickableSpan));
                    }
                }
            }
            List<AccessibilityNodeInfoCompat.AccessibilityActionCompat> actionList = AccessibilityDelegateCompat.getActionList(view);
            for (int i5 = 0; i5 < actionList.size(); i5++) {
                accessibilityNodeInfoCompatWrap.addAction(actionList.get(i5));
            }
        }

        @Override // android.view.View.AccessibilityDelegate
        public final void onPopulateAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
            this.mCompat.onPopulateAccessibilityEvent(view, accessibilityEvent);
        }

        @Override // android.view.View.AccessibilityDelegate
        public final boolean onRequestSendAccessibilityEvent(ViewGroup viewGroup, View view, AccessibilityEvent accessibilityEvent) {
            return this.mCompat.onRequestSendAccessibilityEvent(viewGroup, view, accessibilityEvent);
        }

        @Override // android.view.View.AccessibilityDelegate
        public final void sendAccessibilityEvent(View view, int i) {
            this.mCompat.sendAccessibilityEvent(view, i);
        }

        @Override // android.view.View.AccessibilityDelegate
        public final void sendAccessibilityEventUnchecked(View view, AccessibilityEvent accessibilityEvent) {
            this.mCompat.sendAccessibilityEventUnchecked(view, accessibilityEvent);
        }

        @Override // android.view.View.AccessibilityDelegate
        @RequiresApi(16)
        public final AccessibilityNodeProvider getAccessibilityNodeProvider(View view) {
            AccessibilityNodeProviderCompat accessibilityNodeProvider = this.mCompat.getAccessibilityNodeProvider(view);
            if (accessibilityNodeProvider != null) {
                return (AccessibilityNodeProvider) accessibilityNodeProvider.mProvider;
            }
            return null;
        }

        @Override // android.view.View.AccessibilityDelegate
        public final boolean performAccessibilityAction(View view, int i, Bundle bundle) {
            return this.mCompat.performAccessibilityAction(view, i, bundle);
        }
    }

    public AccessibilityDelegateCompat() {
        this(DEFAULT_DELEGATE);
    }

    public AccessibilityDelegateCompat(View.AccessibilityDelegate accessibilityDelegate) {
        this.mOriginalDelegate = accessibilityDelegate;
        this.mBridge = new AccessibilityDelegateAdapter(this);
    }

    public void sendAccessibilityEvent(View view, int i) {
        this.mOriginalDelegate.sendAccessibilityEvent(view, i);
    }

    public void sendAccessibilityEventUnchecked(View view, AccessibilityEvent accessibilityEvent) {
        this.mOriginalDelegate.sendAccessibilityEventUnchecked(view, accessibilityEvent);
    }

    public boolean dispatchPopulateAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
        return this.mOriginalDelegate.dispatchPopulateAccessibilityEvent(view, accessibilityEvent);
    }

    public void onPopulateAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
        this.mOriginalDelegate.onPopulateAccessibilityEvent(view, accessibilityEvent);
    }

    public void onInitializeAccessibilityEvent(View view, AccessibilityEvent accessibilityEvent) {
        this.mOriginalDelegate.onInitializeAccessibilityEvent(view, accessibilityEvent);
    }

    public void onInitializeAccessibilityNodeInfo(View view, AccessibilityNodeInfoCompat accessibilityNodeInfoCompat) {
        this.mOriginalDelegate.onInitializeAccessibilityNodeInfo(view, accessibilityNodeInfoCompat.mInfo);
    }

    public boolean onRequestSendAccessibilityEvent(ViewGroup viewGroup, View view, AccessibilityEvent accessibilityEvent) {
        return this.mOriginalDelegate.onRequestSendAccessibilityEvent(viewGroup, view, accessibilityEvent);
    }

    public AccessibilityNodeProviderCompat getAccessibilityNodeProvider(View view) {
        AccessibilityNodeProvider accessibilityNodeProvider;
        if (Build.VERSION.SDK_INT < 16 || (accessibilityNodeProvider = this.mOriginalDelegate.getAccessibilityNodeProvider(view)) == null) {
            return null;
        }
        return new AccessibilityNodeProviderCompat(accessibilityNodeProvider);
    }

    /* JADX WARN: Removed duplicated region for block: B:33:0x0079  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean performAccessibilityAction(android.view.View r6, int r7, android.os.Bundle r8) {
        /*
            r5 = this;
            java.util.List r0 = getActionList(r6)
            r1 = 0
            r2 = 0
        L6:
            int r3 = r0.size()
            if (r2 >= r3) goto L20
            java.lang.Object r3 = r0.get(r2)
            androidx.core.view.accessibility.AccessibilityNodeInfoCompat$AccessibilityActionCompat r3 = (androidx.core.view.accessibility.AccessibilityNodeInfoCompat.AccessibilityActionCompat) r3
            int r4 = r3.getId()
            if (r4 != r7) goto L1d
            boolean r0 = r3.perform(r6, r8)
            goto L21
        L1d:
            int r2 = r2 + 1
            goto L6
        L20:
            r0 = 0
        L21:
            if (r0 != 0) goto L2f
            int r2 = android.os.Build.VERSION.SDK_INT
            r3 = 16
            if (r2 < r3) goto L2f
            android.view.View$AccessibilityDelegate r0 = r5.mOriginalDelegate
            boolean r0 = r0.performAccessibilityAction(r6, r7, r8)
        L2f:
            if (r0 != 0) goto L7e
            int r2 = androidx.core.R.id.accessibility_action_clickable_span
            if (r7 != r2) goto L7e
            r7 = -1
            java.lang.String r0 = "ACCESSIBILITY_CLICKABLE_SPAN_ID"
            int r7 = r8.getInt(r0, r7)
            int r8 = androidx.core.R.id.tag_accessibility_clickable_spans
            java.lang.Object r8 = r6.getTag(r8)
            android.util.SparseArray r8 = (android.util.SparseArray) r8
            r0 = 1
            if (r8 == 0) goto L7d
            java.lang.Object r7 = r8.get(r7)
            java.lang.ref.WeakReference r7 = (java.lang.ref.WeakReference) r7
            if (r7 == 0) goto L7d
            java.lang.Object r7 = r7.get()
            android.text.style.ClickableSpan r7 = (android.text.style.ClickableSpan) r7
            if (r7 == 0) goto L76
            android.view.accessibility.AccessibilityNodeInfo r8 = r6.createAccessibilityNodeInfo()
            java.lang.CharSequence r8 = r8.getText()
            android.text.style.ClickableSpan[] r8 = androidx.core.view.accessibility.AccessibilityNodeInfoCompat.getClickableSpans(r8)
            r2 = 0
        L64:
            if (r8 == 0) goto L76
            int r3 = r8.length
            if (r2 >= r3) goto L76
            r3 = r8[r2]
            boolean r3 = r7.equals(r3)
            if (r3 == 0) goto L73
            r8 = 1
            goto L77
        L73:
            int r2 = r2 + 1
            goto L64
        L76:
            r8 = 0
        L77:
            if (r8 == 0) goto L7d
            r7.onClick(r6)
            goto L7e
        L7d:
            r0 = 0
        L7e:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.view.AccessibilityDelegateCompat.performAccessibilityAction(android.view.View, int, android.os.Bundle):boolean");
    }

    static List<AccessibilityNodeInfoCompat.AccessibilityActionCompat> getActionList(View view) {
        List<AccessibilityNodeInfoCompat.AccessibilityActionCompat> list = (List) view.getTag(R.id.tag_accessibility_actions);
        return list == null ? Collections.emptyList() : list;
    }
}
