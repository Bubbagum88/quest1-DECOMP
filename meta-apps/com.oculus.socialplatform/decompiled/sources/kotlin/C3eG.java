package kotlin;

import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n¢\u0006\u0002\b\u0002"}, d2 = {"<anonymous>", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.3eG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C3eG extends C2T7 implements C2Sy<C3eD> {
    public C3eG() {
        super(0);
    }

    @Override // kotlin.C2Sy
    public final /* bridge */ /* synthetic */ C3eD invoke() {
        final QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        return qPLInstance == null ? C3eF.A00 : new C3eD(qPLInstance) { // from class: X.3eE

            @NotNull
            public final QuickPerformanceLogger A00;

            @Override // kotlin.C3eD
            public final void markerAnnotate(int eventId, int instanceKey, @NotNull String key, @NotNull String value) {
                C2PO.A0M(key, 2, value);
                this.A00.markerAnnotate(eventId, instanceKey, key, value);
            }

            @Override // kotlin.C3eD
            public final void markerPoint(int eventId, int instanceKey, @NotNull String pointName) {
                C2PO.A0K(pointName, 2);
                this.A00.markerPoint(eventId, instanceKey, pointName);
            }

            @Override // kotlin.C3eD
            public final void markerEnd(int eventId, int instanceKey, short actionId) {
                this.A00.markerEnd(eventId, instanceKey, actionId);
            }

            @Override // kotlin.C3eD
            public final void markerStart(int eventId, int instanceKey) {
                this.A00.markerStart(eventId, instanceKey);
            }

            {
                this.A00 = qPLInstance;
            }

            @Override // kotlin.C3eD
            public final void markerAnnotate(int eventId, int instanceKey, @NotNull String key, double value) {
                C2PO.A0K(key, 2);
                this.A00.markerAnnotate(eventId, instanceKey, key, value);
            }

            @Override // kotlin.C3eD
            public final void markerAnnotate(int eventId, int instanceKey, @NotNull String key, int value) {
                C2PO.A0K(key, 2);
                this.A00.markerAnnotate(eventId, instanceKey, key, value);
            }

            @Override // kotlin.C3eD
            public final void markerAnnotate(int eventId, int instanceKey, @NotNull String key, boolean value) {
                C2PO.A0K(key, 2);
                this.A00.markerAnnotate(eventId, instanceKey, key, value);
            }
        };
    }
}
