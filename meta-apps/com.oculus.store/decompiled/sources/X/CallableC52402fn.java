package X;

import android.os.Looper;
import androidx.room.util.DBUtil__DBUtil_androidKt;
import androidx.work.impl.WorkDatabase_Impl;
import com.facebook.react.bridge.queue.MessageQueueThreadImpl;
import com.facebook.react.fabric.SurfaceHandlerBinding;
import com.facebook.react.runtime.ReactHostImpl;
import com.facebook.react.runtime.ReactInstance;
import java.io.IOException;
import java.util.AbstractCollection;
import java.util.Collection;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutionException;
import org.json.JSONException;

/* renamed from: X.2fn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class CallableC52402fn implements Callable {
    public final int $t;
    public final Object A00;
    public final Object A01;
    public final String A02;

    public CallableC52402fn(Object obj, Object obj2, String str, int i) {
        this.$t = i;
        this.A00 = obj;
        this.A01 = obj2;
        this.A02 = str;
    }

    @Override // java.util.concurrent.Callable
    public final Object call() {
        C1HJ<ReactInstance> c1hjA00;
        if (this.$t == 0) {
            C32861hd c32861hd = (C32861hd) this.A00;
            AbstractCollection abstractCollection = (AbstractCollection) this.A01;
            String str = this.A02;
            WorkDatabase_Impl workDatabase_Impl = (WorkDatabase_Impl) c32861hd.A03;
            abstractCollection.addAll((Collection) DBUtil__DBUtil_androidKt.A01(((C34471kh) workDatabase_Impl.A06.getValue()).A01, new C47522Qa(str, 18), true, false));
            return workDatabase_Impl.A05.getValue().AAZ(str);
        }
        final ReactHostImpl reactHostImpl = (ReactHostImpl) this.A01;
        final String str2 = this.A02;
        reactHostImpl.stateTracker.A00("getOrCreateDestroyTask()", null);
        C1HJ<Void> c1hj = reactHostImpl.destroyTask;
        if (c1hj != null) {
            return c1hj;
        }
        final C1HB c1hb = new C1HB(reactHostImpl, str2);
        reactHostImpl.stateTracker.A00("getOrCreateDestroyTask()", "Resetting createReactInstance task ref");
        C1HG<C1HJ<ReactInstance>> c1hg = reactHostImpl.createReactInstanceTaskRef;
        synchronized (c1hg) {
            c1hjA00 = c1hg.A00();
            c1hg.A02();
        }
        final int i = 0;
        C1HJ c1hjA02 = c1hjA00.A02(new C52552g3(reactHostImpl, str2, c1hb, 3), reactHostImpl.uiExecutor).A02(new InterfaceC25131Hb(reactHostImpl, c1hb, i) { // from class: X.2g1
            public final int $t;
            public final Object A00;
            public final Object A01;

            /* JADX WARN: Incorrect types in method signature: (LX/2O2<-LX/1HJ<Lcom/facebook/react/runtime/ReactInstance;>;-Ljava/lang/String;Lcom/facebook/react/runtime/ReactInstance;>;Lcom/facebook/react/runtime/ReactHostImpl;Ljava/lang/String;)V */
            {
                this.$t = i;
                this.A01 = c1hb;
                this.A00 = reactHostImpl;
            }

            @Override // X.InterfaceC25131Hb
            public final /* bridge */ /* synthetic */ Object ANP(C1HJ c1hj2) throws ExecutionException, JSONException, InterruptedException, NoSuchMethodException, IOException, NumberFormatException, SecurityException {
                String str3;
                if (this.$t == 0) {
                    C12060fs.A0P(c1hj2, 0);
                    ReactInstance reactInstance = (ReactInstance) ((C2O2) this.A01).ABF(c1hj2, "2: Stopping surfaces");
                    ReactHostImpl reactHostImpl2 = (ReactHostImpl) this.A00;
                    if (reactInstance == null) {
                        reactHostImpl2.raiseSoftException("getOrCreateDestroyTask()", "Skipping surface shutdown: ReactInstance null", null);
                        return c1hj2;
                    }
                    reactHostImpl2.stateTracker.A00("getOrCreateDestroyTask()", "Stopping all React Native surfaces");
                    synchronized (reactHostImpl2.attachedSurfaces) {
                        for (final C1H8 c1h8 : reactHostImpl2.attachedSurfaces) {
                            C12060fs.A0P(c1h8, 0);
                            SurfaceHandlerBinding surfaceHandlerBinding = c1h8.A01;
                            surfaceHandlerBinding.getSurfaceId();
                            reactInstance.fabricUIManager.stopSurface(surfaceHandlerBinding);
                            AnonymousClass075.A00(new Runnable() { // from class: X.1HS
                                public static final String __redex_internal_original_name = "ReactSurfaceImpl$clear$1";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    C21Q c21q = c1h8.A03.get();
                                    if (c21q != null) {
                                        c21q.removeAllViews();
                                        c21q.setId(-1);
                                    }
                                }
                            });
                        }
                    }
                    synchronized (reactHostImpl2.attachedSurfaces) {
                        reactHostImpl2.attachedSurfaces.clear();
                    }
                    return c1hj2;
                }
                C12060fs.A0P(c1hj2, 0);
                ReactInstance reactInstance2 = (ReactInstance) ((C2O2) this.A01).ABF(c1hj2, "4: Destroying ReactInstance");
                ReactHostImpl reactHostImpl3 = (ReactHostImpl) this.A00;
                if (reactInstance2 == null) {
                    str3 = "getOrCreateDestroyTask()";
                    reactHostImpl3.raiseSoftException("getOrCreateDestroyTask()", "Skipping ReactInstance.destroy(): ReactInstance null", null);
                } else {
                    str3 = "getOrCreateDestroyTask()";
                    reactHostImpl3.stateTracker.A00("getOrCreateDestroyTask()", "Resetting ReactInstance ptr");
                    reactHostImpl3.reactInstance = null;
                    reactHostImpl3.stateTracker.A00("getOrCreateDestroyTask()", "Destroying ReactInstance");
                    C25151Hh c25151Hh = reactInstance2.reactQueueConfiguration;
                    MessageQueueThreadImpl messageQueueThreadImpl = c25151Hh.A01;
                    if (!C12060fs.areEqual(messageQueueThreadImpl.looper, Looper.getMainLooper())) {
                        messageQueueThreadImpl.quitSynchronous();
                    }
                    MessageQueueThreadImpl messageQueueThreadImpl2 = c25151Hh.A00;
                    if (!C12060fs.areEqual(messageQueueThreadImpl2.looper, Looper.getMainLooper())) {
                        messageQueueThreadImpl2.quitSynchronous();
                    }
                    reactInstance2.turboModuleManager.invalidate();
                    reactInstance2.fabricUIManager.invalidate();
                    reactInstance2.javaTimerManager.onInstanceDestroy();
                    reactInstance2.mHybridData.resetNative();
                    C20960xr c20960xr = reactInstance2.javaScriptContextHolder;
                    synchronized (c20960xr) {
                        c20960xr.A00 = 0L;
                    }
                }
                reactHostImpl3.stateTracker.A00(str3, "Resetting start/destroy task ref");
                reactHostImpl3.destroyTask = null;
                return c1hj2;
            }
        }, reactHostImpl.bgExecutor).A02(new C52552g3(reactHostImpl, str2, c1hb, 4), reactHostImpl.uiExecutor);
        final int i2 = 1;
        C1HJ<Void> c1hjA01 = c1hjA02.A02(new InterfaceC25131Hb(reactHostImpl, c1hb, i2) { // from class: X.2g1
            public final int $t;
            public final Object A00;
            public final Object A01;

            /* JADX WARN: Incorrect types in method signature: (LX/2O2<-LX/1HJ<Lcom/facebook/react/runtime/ReactInstance;>;-Ljava/lang/String;Lcom/facebook/react/runtime/ReactInstance;>;Lcom/facebook/react/runtime/ReactHostImpl;Ljava/lang/String;)V */
            {
                this.$t = i2;
                this.A01 = c1hb;
                this.A00 = reactHostImpl;
            }

            @Override // X.InterfaceC25131Hb
            public final /* bridge */ /* synthetic */ Object ANP(C1HJ c1hj2) throws ExecutionException, JSONException, InterruptedException, NoSuchMethodException, IOException, NumberFormatException, SecurityException {
                String str3;
                if (this.$t == 0) {
                    C12060fs.A0P(c1hj2, 0);
                    ReactInstance reactInstance = (ReactInstance) ((C2O2) this.A01).ABF(c1hj2, "2: Stopping surfaces");
                    ReactHostImpl reactHostImpl2 = (ReactHostImpl) this.A00;
                    if (reactInstance == null) {
                        reactHostImpl2.raiseSoftException("getOrCreateDestroyTask()", "Skipping surface shutdown: ReactInstance null", null);
                        return c1hj2;
                    }
                    reactHostImpl2.stateTracker.A00("getOrCreateDestroyTask()", "Stopping all React Native surfaces");
                    synchronized (reactHostImpl2.attachedSurfaces) {
                        for (final C1H8 c1h8 : reactHostImpl2.attachedSurfaces) {
                            C12060fs.A0P(c1h8, 0);
                            SurfaceHandlerBinding surfaceHandlerBinding = c1h8.A01;
                            surfaceHandlerBinding.getSurfaceId();
                            reactInstance.fabricUIManager.stopSurface(surfaceHandlerBinding);
                            AnonymousClass075.A00(new Runnable() { // from class: X.1HS
                                public static final String __redex_internal_original_name = "ReactSurfaceImpl$clear$1";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    C21Q c21q = c1h8.A03.get();
                                    if (c21q != null) {
                                        c21q.removeAllViews();
                                        c21q.setId(-1);
                                    }
                                }
                            });
                        }
                    }
                    synchronized (reactHostImpl2.attachedSurfaces) {
                        reactHostImpl2.attachedSurfaces.clear();
                    }
                    return c1hj2;
                }
                C12060fs.A0P(c1hj2, 0);
                ReactInstance reactInstance2 = (ReactInstance) ((C2O2) this.A01).ABF(c1hj2, "4: Destroying ReactInstance");
                ReactHostImpl reactHostImpl3 = (ReactHostImpl) this.A00;
                if (reactInstance2 == null) {
                    str3 = "getOrCreateDestroyTask()";
                    reactHostImpl3.raiseSoftException("getOrCreateDestroyTask()", "Skipping ReactInstance.destroy(): ReactInstance null", null);
                } else {
                    str3 = "getOrCreateDestroyTask()";
                    reactHostImpl3.stateTracker.A00("getOrCreateDestroyTask()", "Resetting ReactInstance ptr");
                    reactHostImpl3.reactInstance = null;
                    reactHostImpl3.stateTracker.A00("getOrCreateDestroyTask()", "Destroying ReactInstance");
                    C25151Hh c25151Hh = reactInstance2.reactQueueConfiguration;
                    MessageQueueThreadImpl messageQueueThreadImpl = c25151Hh.A01;
                    if (!C12060fs.areEqual(messageQueueThreadImpl.looper, Looper.getMainLooper())) {
                        messageQueueThreadImpl.quitSynchronous();
                    }
                    MessageQueueThreadImpl messageQueueThreadImpl2 = c25151Hh.A00;
                    if (!C12060fs.areEqual(messageQueueThreadImpl2.looper, Looper.getMainLooper())) {
                        messageQueueThreadImpl2.quitSynchronous();
                    }
                    reactInstance2.turboModuleManager.invalidate();
                    reactInstance2.fabricUIManager.invalidate();
                    reactInstance2.javaTimerManager.onInstanceDestroy();
                    reactInstance2.mHybridData.resetNative();
                    C20960xr c20960xr = reactInstance2.javaScriptContextHolder;
                    synchronized (c20960xr) {
                        c20960xr.A00 = 0L;
                    }
                }
                reactHostImpl3.stateTracker.A00(str3, "Resetting start/destroy task ref");
                reactHostImpl3.destroyTask = null;
                return c1hj2;
            }
        }, reactHostImpl.bgExecutor).A01(new InterfaceC25131Hb() { // from class: X.1HE
            @Override // X.InterfaceC25131Hb
            public final /* bridge */ /* synthetic */ Object ANP(C1HJ c1hj2) {
                C12060fs.A0P(c1hj2, 0);
                if (c1hj2.A06()) {
                    Exception excA03 = c1hj2.A03();
                    if (excA03 == null) {
                        throw AnonymousClass001.A0W();
                    }
                    reactHostImpl.raiseSoftException("getOrCreateDestroyTask()", AbstractC10410d4.A0V("React destruction failed. ReactInstance task faulted. Fault reason: ", excA03.getMessage(), ". Destroy reason: ", str2), c1hj2.A03());
                }
                if (!c1hj2.A05()) {
                    return null;
                }
                reactHostImpl.raiseSoftException("getOrCreateDestroyTask()", AbstractC10410d4.A0G("React destruction failed. ReactInstance task cancelled. Destroy reason: ", str2), null);
                return null;
            }
        }, C1HJ.A0A);
        reactHostImpl.destroyTask = c1hjA01;
        return c1hjA01;
    }
}
