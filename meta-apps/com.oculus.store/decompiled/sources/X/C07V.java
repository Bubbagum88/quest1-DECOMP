package X;

import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.fabric.SurfaceHandlerBinding;
import com.facebook.react.runtime.ReactHostImpl;
import com.facebook.react.runtime.ReactInstance;
import com.facebook.systrace.Systrace;

/* renamed from: X.07V, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07V extends AbstractC29511bZ implements C2O1 {
    public final int $t;
    public final Object A00;
    public final Object A01;
    public final String A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C07V(ReactHostImpl reactHostImpl, C1H8 c1h8, String str, int i) {
        super(1);
        this.$t = i;
        this.A01 = reactHostImpl;
        this.A02 = str;
        this.A00 = c1h8;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        int i = this.$t;
        ReactInstance reactInstance = (ReactInstance) obj;
        C12060fs.A0P(reactInstance, 0);
        ((ReactHostImpl) this.A01).stateTracker.A00(this.A02, "Execute");
        C1H8 c1h8 = (C1H8) this.A00;
        if (i != 0) {
            C12060fs.A0P(c1h8, 0);
            SurfaceHandlerBinding surfaceHandlerBinding = c1h8.A01;
            surfaceHandlerBinding.getSurfaceId();
            reactInstance.fabricUIManager.stopSurface(surfaceHandlerBinding);
        } else {
            C12060fs.A0P(c1h8, 0);
            SurfaceHandlerBinding surfaceHandlerBinding2 = c1h8.A01;
            surfaceHandlerBinding2.getSurfaceId();
            Systrace.A02(8192L, "ReactInstance.startSurface");
            C21Q c21q = c1h8.A03.get();
            if (c21q == null) {
                throw new IllegalStateException("Starting surface without a view is not supported, use prerenderSurface instead.");
            }
            if (c21q.getId() != -1) {
                ReactSoftExceptionLogger.A00("ReactInstance", new C25531Jt("surfaceView's is NOT equal to View.NO_ID before calling startSurface."));
                c21q.setId(-1);
            }
            boolean zIsRunning = surfaceHandlerBinding2.isRunning();
            FabricUIManager fabricUIManager = reactInstance.fabricUIManager;
            if (zIsRunning) {
                fabricUIManager.attachRootView(surfaceHandlerBinding2, c21q);
            } else {
                fabricUIManager.startSurface(surfaceHandlerBinding2, c1h8.A00, c21q);
            }
            Systrace.A01(8192L);
        }
        return C2RN.A00;
    }
}
