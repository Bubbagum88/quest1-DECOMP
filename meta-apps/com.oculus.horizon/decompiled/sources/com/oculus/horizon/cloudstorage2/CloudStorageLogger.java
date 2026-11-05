package com.oculus.horizon.cloudstorage2;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class CloudStorageLogger {
    public static final String EVENT_CLOUD_STORAGE_END = "oculus_mobile_cloud_storage_end";
    public static final String EVENT_CLOUD_STORAGE_PROGRESS = "oculus_mobile_cloud_storage_progress";
    public static final String EVENT_CLOUD_STORAGE_SERVICE = "oculus_mobile_cloud_storage_service";
    public static final String EVENT_CLOUD_STORAGE_SERVICE_ERROR = "oculus_mobile_cloud_storage_service_error";
    public static final String EVENT_CLOUD_STORAGE_START = "oculus_mobile_cloud_storage_start";
    public static final String KEY_APP_ITEM_ID = "app_item_id";
    public static final String KEY_APP_PACKAGE_NAME = "app_package_name";
    public static final String KEY_OPERATION_ID = "operation_id";
    public static final String KEY_OPERATION_RESULT = "result";
    public static final String KEY_OPERATION_TYPE = "operation_type";
    public static final String SERVICE_OPERATION_BACKGROUND_UPLOAD = "background_upload";
    public static final String SERVICE_OPERATION_LAUNCH_SYNC = "launch_sync";
    public static final String SERVICE_OPERATION_SCHEDULE_UPLOAD = "schedule_upload";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<EventManager> mEventManager;

    public final void A00(String str, String str2) {
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), EVENT_CLOUD_STORAGE_SERVICE);
        eventImplA0c.A17(KEY_OPERATION_TYPE, str2);
        eventImplA0c.A17(KEY_APP_ITEM_ID, str);
        eventImplA0c.A4g();
    }

    @Inject
    public CloudStorageLogger(InterfaceC04240eO interfaceC04240eO) {
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
