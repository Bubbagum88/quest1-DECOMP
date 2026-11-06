package X;

import android.content.Context;
import com.facebook.react.devsupport.InspectorFlags;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import com.facebook.react.runtime.ReactHostImpl;
import com.facebook.react.runtime.ReactHostInspectorTarget;
import com.facebook.react.runtime.ReactInstance;
import java.util.Iterator;
import java.util.concurrent.Executor;

/* renamed from: X.2g3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52552g3 implements InterfaceC25131Hb {
    public final int $t;
    public final Object A00;
    public final Object A01;
    public final String A02;

    /* JADX WARN: Incorrect types in method signature: (Lcom/facebook/react/runtime/ReactHostImpl;Ljava/lang/String;LX/2O2<-LX/1HJ<Lcom/facebook/react/runtime/ReactInstance;>;-Ljava/lang/String;Lcom/facebook/react/runtime/ReactInstance;>;Ljava/lang/String;)V */
    public C52552g3(ReactHostImpl reactHostImpl, String str, C2O2 c2o2, int i) {
        this.$t = i;
        if (3 - i != 0) {
            this.A01 = c2o2;
            this.A00 = reactHostImpl;
        } else {
            this.A00 = reactHostImpl;
            this.A01 = c2o2;
        }
        this.A02 = str;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC25131Hb
    public final /* bridge */ /* synthetic */ Object ANP(C1HJ c1hj) {
        boolean z;
        switch (this.$t) {
            case 0:
                C12060fs.A0P(c1hj, 0);
                Object objA04 = c1hj.A04();
                if (objA04 == null) {
                    ((ReactHostImpl) this.A01).raiseSoftException(AbstractC10410d4.A0O("callAfterGetOrCreateReactInstance(", this.A02, ")"), "Execute: reactInstance is null. Dropping work.", null);
                    return null;
                }
                ((C2O1) this.A00).ABE(objA04);
                return null;
            case 1:
                C12060fs.A0P(c1hj, 0);
                Object objA042 = c1hj.A04();
                if (objA042 == null) {
                    ((ReactHostImpl) this.A01).raiseSoftException(AbstractC10410d4.A0O("callWithExistingReactInstance(", this.A02, ")"), "Execute: reactInstance is null. Dropping work.", null);
                    z = false;
                } else {
                    ((C2O1) this.A00).ABE(objA042);
                    z = true;
                }
                return Boolean.valueOf(z);
            case 2:
            default:
                C12060fs.A0P(c1hj, 0);
                ((C2O2) this.A01).ABF(c1hj, "3: Destroying ReactContext");
                ReactHostImpl reactHostImpl = (ReactHostImpl) this.A00;
                Iterator<C1Hd<C2RN>> it = reactHostImpl.beforeDestroyListeners.iterator();
                while (it.hasNext()) {
                    it.next().ABD();
                }
                C25081Gu c25081GuA01 = reactHostImpl.bridgelessReactContextRef.A01();
                if (c25081GuA01 == null) {
                    reactHostImpl.raiseSoftException("getOrCreateDestroyTask()", AbstractC10410d4.A0G("ReactContext is null. Destroy reason: ", this.A02), null);
                }
                reactHostImpl.stateTracker.A00("getOrCreateDestroyTask()", "Destroying MemoryPressureRouter");
                ComponentCallbacks2C15330mS componentCallbacks2C15330mS = reactHostImpl.memoryPressureRouter;
                Context context = reactHostImpl.context;
                C12060fs.A0P(context, 0);
                context.getApplicationContext().unregisterComponentCallbacks(componentCallbacks2C15330mS);
                if (c25081GuA01 != null) {
                    reactHostImpl.stateTracker.A00("getOrCreateDestroyTask()", "Resetting ReactContext ref");
                    reactHostImpl.bridgelessReactContextRef.A02();
                    reactHostImpl.stateTracker.A00("getOrCreateDestroyTask()", "Destroying ReactContext");
                }
                reactHostImpl.activity.set(null);
                synchronized (C14860lV.class) {
                    C14860lV.A01.clear();
                }
                return c1hj;
            case 3:
                C12060fs.A0P(c1hj, 0);
                ReactHostImpl reactHostImpl2 = (ReactHostImpl) this.A00;
                reactHostImpl2.stateTracker.A00("getOrCreateDestroyTask()", "Starting React Native destruction");
                ReactInstance reactInstance = (ReactInstance) ((C2O2) this.A01).ABF(c1hj, "1: Starting destroy");
                if (reactInstance != 0) {
                    if (InspectorFlags.getFuseboxEnabled()) {
                        ReactHostInspectorTarget reactHostInspectorTarget = reactHostImpl2.reactHostInspectorTarget;
                        boolean z2 = false;
                        if (reactHostInspectorTarget != null && reactHostInspectorTarget.mHybridData.isValid()) {
                            z2 = true;
                        }
                        AbstractC16150o7.A05(z2, "Host inspector target destroyed before instance was unregistered");
                    }
                    reactInstance.unregisterFromInspector();
                }
                if (reactHostImpl2.hostInvalidated) {
                    FrameTimingsObserver frameTimingsObserver = reactHostImpl2.frameTimingsObserver;
                    if (frameTimingsObserver != null) {
                        frameTimingsObserver.stop();
                    }
                    reactHostImpl2.frameTimingsObserver = null;
                    ReactHostInspectorTarget reactHostInspectorTarget2 = reactHostImpl2.reactHostInspectorTarget;
                    if (reactHostInspectorTarget2 != null) {
                        reactHostInspectorTarget2.close();
                    }
                    reactHostImpl2.reactHostInspectorTarget = null;
                }
                C25081Gu c25081GuA012 = reactHostImpl2.bridgelessReactContextRef.A01();
                if (c25081GuA012 == null) {
                    reactHostImpl2.raiseSoftException("getOrCreateDestroyTask()", AbstractC10410d4.A0G("ReactContext is null. Destroy reason: ", this.A02), null);
                }
                reactHostImpl2.stateTracker.A00("getOrCreateDestroyTask()", "Move ReactHost to onHostDestroy()");
                reactHostImpl2.reactLifecycleStateManager.A00(c25081GuA012);
                Executor executor = C1HJ.A0B;
                if (reactInstance == 0) {
                    return C1HJ.A08;
                }
                if (reactInstance instanceof Boolean) {
                    return ((Boolean) reactInstance).booleanValue() ? C1HJ.A09 : C1HJ.A07;
                }
                C1HL c1hl = new C1HL();
                c1hl.A02(reactInstance);
                return c1hl.A00;
        }
    }

    public C52552g3(Object obj, Object obj2, String str, int i) {
        this.$t = i;
        this.A01 = obj;
        this.A02 = str;
        this.A00 = obj2;
    }
}
