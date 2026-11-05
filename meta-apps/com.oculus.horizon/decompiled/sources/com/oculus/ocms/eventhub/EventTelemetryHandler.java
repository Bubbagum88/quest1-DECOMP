package com.oculus.ocms.eventhub;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.logging.utils.Event;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.eventhub.events.InstallerEvent;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C1aK;
import kotlin.InterfaceC005706b;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 %2\u00020\u0001:\u0001%B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0018\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\f2\u0006\u0010\u000e\u001a\u00020\u000fH\u0002J\u0018\u0010\u0010\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\f2\u0006\u0010\u000e\u001a\u00020\u000fH\u0002J\u0018\u0010\u0011\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\f2\u0006\u0010\u000e\u001a\u00020\u000fH\u0002J\u0018\u0010\u0012\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\f2\u0006\u0010\u000e\u001a\u00020\u000fH\u0002J\b\u0010\u0013\u001a\u00020\u0014H\u0002J\u0010\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u0018H\u0002J\u000e\u0010\u0019\u001a\u00020\u00162\u0006\u0010\u001a\u001a\u00020\u0018J\u0010\u0010\u001b\u001a\u00020\u00162\u0006\u0010\u000e\u001a\u00020\u000fH\u0002J\u0010\u0010\u001c\u001a\u00020\u00162\u0006\u0010\u000e\u001a\u00020\u000fH\u0002J\u0010\u0010\u001d\u001a\u00020\u00162\u0006\u0010\u000e\u001a\u00020\u000fH\u0002J\u0010\u0010\u001e\u001a\u00020\u00162\u0006\u0010\u000e\u001a\u00020\u000fH\u0002J\u000e\u0010\u001f\u001a\u00020\u00162\u0006\u0010\u001a\u001a\u00020\u000fJ\u0010\u0010 \u001a\u00020\u00162\u0006\u0010!\u001a\u00020\"H\u0002J\u000e\u0010#\u001a\u00020\u00162\u0006\u0010\u001a\u001a\u00020\"J\u0010\u0010$\u001a\u00020\u00162\u0006\u0010\u000e\u001a\u00020\u000fH\u0002R\u001b\u0010\u0005\u001a\u00020\u00068BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\t\u0010\n\u001a\u0004\b\u0007\u0010\b¨\u0006&"}, d2 = {"Lcom/oculus/ocms/eventhub/EventTelemetryHandler;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "eventManager", "Lcom/oculus/logging/utils/EventManager;", "getEventManager", "()Lcom/oculus/logging/utils/EventManager;", "eventManager$delegate", "Lcom/facebook/kinject/Lazy;", "appendCommonEventData", "Lcom/oculus/logging/utils/Event;", "telemetryEvent", "installerEvent", "Lcom/oculus/ocms/eventhub/events/InstallerEvent;", "appendDownloadData", "appendErrorData", "appendResultBoolean", "getOcmsVersion", "", "reportCloudBackupEvent", "", "cloudBackupEvent", "Lcom/oculus/ocms/eventhub/events/CloudBackupEvent;", "reportCloudBackupTelemetryEvent", "event", "reportDownloadErrorEvent", "reportDownloadEvent", "reportErrorEvent", "reportInstallEvent", "reportInstallerTelemetryEvent", "reportLibraryAppDataEvent", "libraryEvent", "Lcom/oculus/ocms/eventhub/events/LibraryEvent;", "reportLibraryTelemetryEvent", "reportUninstallAssetEvent", "Companion", "fbandroid.java.com.oculus.ocms.eventhub.eventhub"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class EventTelemetryHandler {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;

    @NotNull
    public static final String EXTRA_BASE_VERSION_STR = "base_version_str";

    @NotNull
    public static final String EXTRA_DOWNLOAD_PROGRESS = "download_progress";

    @NotNull
    public static final String EXTRA_DOWNLOAD_RESOURCE_NAME = "download_resource_name";

    @NotNull
    public static final String EXTRA_DOWNLOAD_SPEED = "download_connection_speed";

    @NotNull
    public static final String EXTRA_DOWNLOAD_URI = "download_uri";

    @NotNull
    public static final String EXTRA_ERROR = "error";

    @NotNull
    public static final String EXTRA_ERROR_MESSAGE = "error_message";

    @NotNull
    public static final String EXTRA_EVENT_TYPE = "event_type";

    @NotNull
    public static final String EXTRA_FAILED_CATEGORY = "failed_category";

    @NotNull
    public static final String EXTRA_FAILED_DESCRIPTION = "failed_description";

    @NotNull
    public static final String EXTRA_FAILURE_CODE = "failure_code";

    @NotNull
    public static final String EXTRA_INSTALL_IDENTIFIER = "install_identifier";

    @NotNull
    public static final String EXTRA_IS_UPDATE = "is_update";

    @NotNull
    public static final String EXTRA_NUM_PACKAGE_NAMES = "num_package_names";

    @NotNull
    public static final String EXTRA_OCMS_VERSION = "ocms_version";

    @NotNull
    public static final String EXTRA_OCMS_VERSION_CODE = "ocms_version_str";

    @NotNull
    public static final String EXTRA_OLD_STATUS = "old_status";

    @NotNull
    public static final String EXTRA_OPERATION_ID = "operation_id";

    @NotNull
    public static final String EXTRA_PACKAGE_NAME = "package_name";

    @NotNull
    public static final String EXTRA_PACKAGE_NAMES = "package_names";

    @NotNull
    public static final String EXTRA_REQUEST_ORIGIN = "request_origin";

    @NotNull
    public static final String EXTRA_RESULT = "result";

    @NotNull
    public static final String EXTRA_STACKTRACE = "stacktrace";

    @NotNull
    public static final String EXTRA_STACK_TRACE = "stack_trace";

    @NotNull
    public static final String EXTRA_STATE = "state";

    @NotNull
    public static final String EXTRA_STATUS = "status";

    @NotNull
    public static final String EXTRA_TARGET_VERSION_STR = "target_version_str";

    @NotNull
    public static final String EXTRA_USING_INSTALLER2 = "using_installer2";

    @NotNull
    public static final String EXTRA_UUID = "uuid";

    @NotNull
    public static final String FAILURE = "failure";

    @NotNull
    public static final String SUCCESS = "success";

    @NotNull
    public static final String VALUE_NONE = "none";

    @NotNull
    public final C1aK eventManager$delegate;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[TelemetryEventType.values().length];
            try {
                iArr[TelemetryEventType.DOWNLOAD_QUEUED_EVENT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[TelemetryEventType.INSTALL_REQUEST_EVENT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[TelemetryEventType.INSTALL_STARTED_EVENT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[TelemetryEventType.INSTALL_SUCCEEDED_EVENT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[TelemetryEventType.INSTALL_ASSET_REQUEST_EVENT.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[TelemetryEventType.INSTALL_ASSET_STARTED_EVENT.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[TelemetryEventType.INSTALL_ASSET_SUCCEEDED_EVENT.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[TelemetryEventType.UNINSTALL_STARTED_EVENT.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[TelemetryEventType.UNINSTALL_SUCCEEDED_EVENT.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[TelemetryEventType.DOWNLOAD_SCHEDULED_EVENT.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[TelemetryEventType.DOWNLOAD_STARTED_EVENT.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[TelemetryEventType.DOWNLOAD_PROGRESS_EVENT.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr[TelemetryEventType.DOWNLOAD_SUCCEEDED_EVENT.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr[TelemetryEventType.VERIFICATION_SUCCEEDED_EVENT.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr[TelemetryEventType.DOWNLOAD_CANCELLED_EVENT.ordinal()] = 15;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                iArr[TelemetryEventType.DOWNLOAD_FAILED_EVENT.ordinal()] = 16;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                iArr[TelemetryEventType.VERIFICATION_FAILED_EVENT.ordinal()] = 17;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                iArr[TelemetryEventType.PRECONDITION_FAILURE_EVENT.ordinal()] = 18;
            } catch (NoSuchFieldError unused18) {
            }
            try {
                iArr[TelemetryEventType.INSTALL_FAILED_EVENT.ordinal()] = 19;
            } catch (NoSuchFieldError unused19) {
            }
            try {
                iArr[TelemetryEventType.UNINSTALL_FAILED_EVENT.ordinal()] = 20;
            } catch (NoSuchFieldError unused20) {
            }
            try {
                iArr[TelemetryEventType.INSTALL_CANCELLED_EVENT.ordinal()] = 21;
            } catch (NoSuchFieldError unused21) {
            }
            try {
                iArr[TelemetryEventType.UNINSTALL_ASSET_RESULT_EVENT.ordinal()] = 22;
            } catch (NoSuchFieldError unused22) {
            }
            try {
                iArr[TelemetryEventType.APP_INSTALLER_APP_STATE_CHANGE_EVENT.ordinal()] = 23;
            } catch (NoSuchFieldError unused23) {
            }
            try {
                iArr[TelemetryEventType.OCMS_APP_EVENT.ordinal()] = 24;
            } catch (NoSuchFieldError unused24) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    static {
        InterfaceC005706b<Object>[] interfaceC005706bArr = new InterfaceC005706b[1];
        C08540qd.A1H(EventTelemetryHandler.class, "eventManager", "getEventManager()Lcom/oculus/logging/utils/EventManager;", interfaceC005706bArr);
        $$delegatedProperties = interfaceC005706bArr;
        INSTANCE = new Companion();
    }

    public static final void A00(Event event, InstallerEvent installerEvent) {
        event.A16("download_progress", C08530qc.A02(installerEvent.completedProgress));
        event.A17(EXTRA_DOWNLOAD_SPEED, String.valueOf(installerEvent.downloadSpeed));
        String str = installerEvent.fileName;
        if (str == null) {
            str = VALUE_NONE;
        }
        event.A17("download_resource_name", str);
        String str2 = installerEvent.downloadUri;
        if (str2 == null) {
            str2 = VALUE_NONE;
        }
        event.A17("download_uri", str2);
    }

    @VisibleForTesting(otherwise = 3)
    public EventTelemetryHandler(@NotNull Context context) {
        this.eventManager$delegate = new C1aK(C08530qc.A0H(context, AnonymousClass123.A5R));
    }
}
