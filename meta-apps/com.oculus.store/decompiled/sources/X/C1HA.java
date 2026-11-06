package X;

import android.content.Context;
import android.content.ContextWrapper;
import android.view.View;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.runtime.ReactInstance;

/* renamed from: X.1HA, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1HA {
    public static final int A00(Context context) {
        if (context instanceof C1H9) {
            return ((C1H9) context).A00;
        }
        return -1;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final int A01(View view) {
        C12060fs.A0P(view, 0);
        if (view instanceof InterfaceC425522k) {
            return ((C21P) ((InterfaceC425522k) view)).A01;
        }
        Context context = view.getContext();
        if (!(context instanceof C1H9) && (context instanceof ContextWrapper)) {
            context = ((ContextWrapper) context).getBaseContext();
        }
        int iA00 = A00(context);
        if (iA00 != -1) {
            return iA00;
        }
        ReactSoftExceptionLogger.A00("UIManagerHelper", new IllegalStateException(AbstractC10410d4.A0K("Fabric View [", "] does not have SurfaceId associated with it", view.getId())));
        return iA00;
    }

    public static final C1H7 A02(View view) {
        Context context = view.getContext();
        if (!(context instanceof C1H7) && (context instanceof ContextWrapper)) {
            context = ((ContextWrapper) context).getBaseContext();
        }
        C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.bridge.ReactContext");
        return (C1H7) context;
    }

    public static final FabricUIManager A03(C1H7 c1h7) {
        C12060fs.A0P(c1h7, 0);
        if (!c1h7.A0H()) {
            ReactSoftExceptionLogger.A00("UIManagerHelper", new C1FH("Cannot get UIManager because the context doesn't contain an active React instance."));
            return null;
        }
        FabricUIManager fabricUIManagerA05 = c1h7.A05();
        if (fabricUIManagerA05 != null) {
            return fabricUIManagerA05;
        }
        ReactSoftExceptionLogger.A00("UIManagerHelper", new C1FH("Cannot get UIManager because the instance hasn't been initialized yet."));
        return fabricUIManagerA05;
    }

    public static final AnonymousClass208 A04(C1H7 c1h7) {
        C12060fs.A0P(c1h7, 0);
        boolean z = c1h7 instanceof C1H9;
        Object obj = c1h7;
        if (z) {
            obj = ((C1H9) c1h7).A01;
        }
        C12060fs.A0Y(obj, "null cannot be cast to non-null type com.facebook.react.uimanager.events.EventDispatcherProvider");
        ReactInstance reactInstance = ((C25081Gu) ((C1Gw) obj)).A00.reactInstance;
        if (reactInstance == null) {
            return C1I6.A00;
        }
        AnonymousClass216 anonymousClass216 = reactInstance.fabricUIManager.mEventDispatcher;
        C12060fs.A0L(anonymousClass216);
        return anonymousClass216;
    }
}
