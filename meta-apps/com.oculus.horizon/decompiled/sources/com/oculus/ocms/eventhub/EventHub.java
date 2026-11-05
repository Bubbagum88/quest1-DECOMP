package com.oculus.ocms.eventhub;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.aidl.libraryservice.ILibraryListener;
import com.oculus.ocms.installer2.common.InstallScope;
import java.util.ArrayList;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000b\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u0000 \"2\u00020\u0001:\u0001\"B\u001f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ,\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u00122\b\u0010\u0013\u001a\u0004\u0018\u00010\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0002J\u000e\u0010\u0017\u001a\u00020\u000e2\u0006\u0010\u0018\u001a\u00020\u0019J\u0016\u0010\u001a\u001a\u00020\u000e2\u0006\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\u001eJ\u000e\u0010\u001f\u001a\u00020\u000e2\u0006\u0010 \u001a\u00020\u000bJ\u000e\u0010!\u001a\u00020\u000e2\u0006\u0010 \u001a\u00020\u000bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u001e\u0010\t\u001a\u0012\u0012\u0004\u0012\u00020\u000b0\nj\b\u0012\u0004\u0012\u00020\u000b`\fX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lcom/oculus/ocms/eventhub/EventHub;", "", "eventHubNotifier", "Lcom/oculus/ocms/eventhub/EventHubNotifier;", "eventLedger", "Lcom/oculus/ocms/eventhub/EventLedger;", "eventTelemetryHandler", "Lcom/oculus/ocms/eventhub/EventTelemetryHandler;", "(Lcom/oculus/ocms/eventhub/EventHubNotifier;Lcom/oculus/ocms/eventhub/EventLedger;Lcom/oculus/ocms/eventhub/EventTelemetryHandler;)V", "subscribers", "Ljava/util/ArrayList;", "Lcom/oculus/aidl/libraryservice/ILibraryListener;", "Lkotlin/collections/ArrayList;", "maybeSendNotification", "", "scope", "Lcom/oculus/ocms/installer2/common/InstallScope;", "state", "Lcom/oculus/ocms/installer2/common/InstallTaskState;", "statusCode", "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "packageName", "", "notifySubscribersOnProgress", "packageInfo", "Lcom/oculus/aidl/libraryservice/librarypackageinfo/LibraryPackageInfo;", "publishEvent", "context", "Landroid/content/Context;", "event", "Lcom/oculus/ocms/eventhub/events/DeviceEvent;", "subscribe", "callback", "unsubscribe", "Companion", "fbandroid.java.com.oculus.ocms.eventhub.eventhub"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class EventHub {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public static final String TAG = "EventHub";
    public static volatile EventHub eventHubInstance;

    @NotNull
    public final EventHubNotifier eventHubNotifier;

    @NotNull
    public final EventLedger eventLedger;

    @NotNull
    public final EventTelemetryHandler eventTelemetryHandler;

    @NotNull
    public final ArrayList<ILibraryListener> subscribers = AnonymousClass000.A0j();

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0007\u001a\u00020\u00062\u0006\u0010\b\u001a\u00020\tR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082.¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/eventhub/EventHub$Companion;", "", "()V", "TAG", "", "eventHubInstance", "Lcom/oculus/ocms/eventhub/EventHub;", "getInstance", "context", "Landroid/content/Context;", "fbandroid.java.com.oculus.ocms.eventhub.eventhub"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
        @NotNull
        public final synchronized EventHub A00(@NotNull Context context) {
            EventHub eventHub;
            C03900dT.A01(0, context);
            if (EventHub.eventHubInstance != null) {
                eventHub = EventHub.eventHubInstance;
                if (eventHub == null) {
                    C03900dT.A0A("eventHubInstance");
                    throw null;
                }
            } else {
                EventHub.eventHubInstance = new EventHub(new EventHubNotifier(context), EventLedger.INSTANCE.A00(context), new EventTelemetryHandler(context));
                eventHub = EventHub.eventHubInstance;
                if (eventHub == null) {
                    C03900dT.A0A("eventHubInstance");
                    throw null;
                }
            }
            return eventHub;
        }
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[InstallScope.values().length];
            try {
                iArr[InstallScope.TASK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[InstallScope.PACKAGE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    /* JADX WARN: Failed to find 'out' block for switch in B:9:0x0020. Please report as an issue. */
    /* JADX WARN: Removed duplicated region for block: B:103:0x01d0  */
    /* JADX WARN: Removed duplicated region for block: B:106:0x01da  */
    /* JADX WARN: Removed duplicated region for block: B:108:0x01e0  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x01ea  */
    /* JADX WARN: Removed duplicated region for block: B:114:0x01f4  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x0211  */
    /* JADX WARN: Removed duplicated region for block: B:120:0x021b  */
    /* JADX WARN: Removed duplicated region for block: B:123:0x0225  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x0176  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0186  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x0190  */
    /* JADX WARN: Removed duplicated region for block: B:89:0x019d  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x01aa  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x01ae  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x01b0  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A00(@org.jetbrains.annotations.NotNull com.oculus.ocms.eventhub.events.DeviceEvent r12) {
        /*
            Method dump skipped, instructions count: 802
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.eventhub.EventHub.A00(com.oculus.ocms.eventhub.events.DeviceEvent):void");
    }

    @VisibleForTesting(otherwise = 2)
    public EventHub(@NotNull EventHubNotifier eventHubNotifier, @NotNull EventLedger eventLedger, @NotNull EventTelemetryHandler eventTelemetryHandler) {
        this.eventHubNotifier = eventHubNotifier;
        this.eventLedger = eventLedger;
        this.eventTelemetryHandler = eventTelemetryHandler;
    }
}
