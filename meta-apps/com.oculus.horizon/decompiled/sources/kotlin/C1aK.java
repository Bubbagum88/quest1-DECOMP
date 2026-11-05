package kotlin;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.logging.utils.EventManagerImpl.EventImpl;
import com.oculus.ocms.eventhub.EventTelemetryHandler;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.eventhub.events.DeviceEvent;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0001\n\u0002\b\u0002\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u0002B\u0013\u0012\f\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002¢\u0006\u0002\u0010\u0004J\r\u0010\u0005\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010\u0006J\"\u0010\u0007\u001a\u00028\u00002\u0006\u0010\b\u001a\u00020\t2\n\u0010\n\u001a\u0006\u0012\u0002\b\u00030\u000bH\u0086\u0002¢\u0006\u0002\u0010\fJ$\u0010\u0007\u001a\u00028\u00002\b\u0010\b\u001a\u0004\u0018\u00010\r2\n\u0010\n\u001a\u0006\u0012\u0002\b\u00030\u000bH\u0086\u0002¢\u0006\u0002\u0010\u000eR\u0014\u0010\u0003\u001a\b\u0012\u0004\u0012\u00028\u00000\u0002X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/facebook/kinject/Lazy;", "Type", "Lcom/facebook/inject/Lazy;", "delegate", "(Lcom/facebook/inject/Lazy;)V", "get", "()Ljava/lang/Object;", "getValue", "value", "", "property", "Lkotlin/reflect/KProperty;", "(Ljava/lang/Object;Lkotlin/reflect/KProperty;)Ljava/lang/Object;", "", "(Ljava/lang/Void;Lkotlin/reflect/KProperty;)Ljava/lang/Object;", "fbandroid.java.com.facebook.kinject.base"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.1aK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1aK<Type> implements InterfaceC04230eN<Type> {

    @NotNull
    public final InterfaceC04230eN<Type> A00;

    public static EventManagerImpl.EventImpl A00(EventTelemetryHandler eventTelemetryHandler, DeviceEvent deviceEvent) {
        EventManager eventManager = (EventManager) eventTelemetryHandler.eventManager$delegate.A00.get();
        TelemetryEventType telemetryEventType = deviceEvent.telemetryEventType;
        C03900dT.A06(telemetryEventType);
        return ((EventManagerImpl) eventManager).new EventImpl(telemetryEventType.getEventName());
    }

    public static Object A01(C1aK c1aK) {
        return c1aK.A00.get();
    }

    public C1aK(@NotNull InterfaceC04230eN<Type> interfaceC04230eN) {
        this.A00 = interfaceC04230eN;
    }

    @Override // kotlin.InterfaceC04230eN, javax.inject.Provider
    public final Type get() {
        return (Type) A01(this);
    }
}
