package X;

import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import android.view.View;
import android.view.accessibility.AccessibilityEvent;
import android.view.accessibility.AccessibilityNodeInfo;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.fabric.FabricUIManager;
import com.oculus.store.R;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.2Er, reason: invalid class name */
/* loaded from: classes.dex */
public class C2Er extends AbstractC45362Es {
    public static int A03 = 1056964608;
    public static final C45382Ev A04 = new C45382Ev();
    public static final Map<String, Integer> A05 = AbstractC13750jS.A01(new C12230gM("activate", Integer.valueOf(((AccessibilityNodeInfo.AccessibilityAction) C2HP.A06.A00).getId())), new C12230gM("longpress", Integer.valueOf(((AccessibilityNodeInfo.AccessibilityAction) C2HP.A0J.A00).getId())), new C12230gM("increment", Integer.valueOf(((AccessibilityNodeInfo.AccessibilityAction) C2HP.A0X.A00).getId())), new C12230gM("decrement", Integer.valueOf(((AccessibilityNodeInfo.AccessibilityAction) C2HP.A0V.A00).getId())), new C12230gM("setProgress", Integer.valueOf(AccessibilityNodeInfo.AccessibilityAction.ACTION_SET_PROGRESS.getId())), new C12230gM("expand", Integer.valueOf(((AccessibilityNodeInfo.AccessibilityAction) C2HP.A0F.A00).getId())), new C12230gM("collapse", Integer.valueOf(((AccessibilityNodeInfo.AccessibilityAction) C2HP.A07.A00).getId())));
    public static final Map<String, Integer> A06 = new HashMap();
    public final Handler A00;
    public final View A01;
    public final HashMap<Integer, String> A02;

    public C2Er(View view, int i, boolean z) {
        super(view);
        this.A01 = view;
        this.A00 = new Handler() { // from class: X.23b
            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                C12060fs.A0P(message, 0);
                View view2 = (View) message.obj;
                if (view2 != null) {
                    view2.sendAccessibilityEvent(4);
                }
            }
        };
        this.A02 = new HashMap<>();
        view.setFocusable(z);
        view.setImportantForAccessibility(i);
    }

    @Override // X.C45492Gc
    public final void A0D(View view, AccessibilityEvent accessibilityEvent) {
        C12060fs.A0T(view, accessibilityEvent);
        super.A0D(view, accessibilityEvent);
        ReadableMap readableMap = (ReadableMap) view.getTag(R.id.accessibility_value);
        if (readableMap != null && readableMap.hasKey("min") && readableMap.hasKey("now") && readableMap.hasKey("max")) {
            Dynamic dynamic = readableMap.getDynamic("min");
            Dynamic dynamic2 = readableMap.getDynamic("now");
            Dynamic dynamic3 = readableMap.getDynamic("max");
            ReadableType type = dynamic.getType();
            ReadableType readableType = ReadableType.Number;
            if (type == readableType && dynamic2.getType() == readableType && dynamic3.getType() == readableType) {
                int iAsInt = dynamic.asInt();
                int iAsInt2 = dynamic2.asInt();
                int iAsInt3 = dynamic3.asInt();
                if (iAsInt3 <= iAsInt || iAsInt2 < iAsInt || iAsInt3 < iAsInt2) {
                    return;
                }
                accessibilityEvent.setItemCount(iAsInt3 - iAsInt);
                accessibilityEvent.setCurrentItemIndex(iAsInt2);
            }
        }
    }

    @Override // X.C45492Gc
    public boolean A0E(View view, int i, Bundle bundle) {
        C12060fs.A0P(view, 0);
        if (i == 524288) {
            view.setTag(R.id.accessibility_state_expanded, false);
        }
        if (i == 262144) {
            view.setTag(R.id.accessibility_state_expanded, true);
        }
        HashMap<Integer, String> map = this.A02;
        Integer numValueOf = Integer.valueOf(i);
        if (!map.containsKey(numValueOf)) {
            return super.A0E(view, i, bundle);
        }
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putString("actionName", map.get(numValueOf));
        if (i == AccessibilityNodeInfo.AccessibilityAction.ACTION_SET_PROGRESS.getId() && bundle != null && bundle.containsKey("android.view.accessibility.action.ARGUMENT_PROGRESS_VALUE")) {
            writableNativeMapA0Q.putDouble("value", bundle.getFloat("android.view.accessibility.action.ARGUMENT_PROGRESS_VALUE"));
        }
        C1H7 c1h7A09 = C12060fs.A09(view);
        if (c1h7A09.A0H()) {
            int id = view.getId();
            int iA00 = C1HA.A00(c1h7A09);
            FabricUIManager fabricUIManagerA03 = C1HA.A03(c1h7A09);
            if (fabricUIManagerA03 != null) {
                fabricUIManagerA03.mEventDispatcher.A42(new C47052Nt(writableNativeMapA0Q, iA00, id));
            }
        } else {
            ReactSoftExceptionLogger.A00("ReactAccessibilityDelegate", new C1FH("Cannot get RCTEventEmitter, no CatalystInstance"));
        }
        Object tag = view.getTag(R.id.accessibility_role);
        ReadableMap readableMap = (ReadableMap) view.getTag(R.id.accessibility_value);
        if (tag != C2HY.A03 || (i != ((AccessibilityNodeInfo.AccessibilityAction) C2HP.A0X.A00).getId() && i != ((AccessibilityNodeInfo.AccessibilityAction) C2HP.A0V.A00).getId())) {
            return true;
        }
        if (readableMap != null && !readableMap.hasKey("text")) {
            Handler handler = this.A00;
            if (handler.hasMessages(1, view)) {
                handler.removeMessages(1, view);
            }
            Message messageObtainMessage = handler.obtainMessage(1, view);
            C12060fs.A0L(messageObtainMessage);
            handler.sendMessageDelayed(messageObtainMessage, 200L);
        }
        return super.A0E(view, i, bundle);
    }

    /* JADX WARN: Removed duplicated region for block: B:88:0x0208  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0216  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x021c  */
    @Override // X.C45492Gc
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0F(android.view.View r14, X.C45372Et r15) {
        /*
            Method dump skipped, instructions count: 564
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2Er.A0F(android.view.View, X.2Et):void");
    }

    @Override // X.AbstractC45362Es, X.C45492Gc
    public C46522Lh A0G(View view) {
        return null;
    }

    public final C46522Lh A0M(View view) {
        return super.A0G(view);
    }
}
