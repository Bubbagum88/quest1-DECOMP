package com.oculus.library.sync;

import android.bluetooth.BluetoothAdapter;
import android.content.Context;
import com.facebook.inject.UnsafeContextInjection;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.logging.utils.EventManager;
import com.oculus.util.device.DeviceUtils;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class LibrarySyncHelper {
    public static final String LOGGING_LIBRARY_APP_STATUSES_UPLOADED = "library_app_statuses_uploaded";
    public static final String LOGGING_LIBRARY_APP_STATUS_UPLOAD = "library_app_status_upload";
    public static final String TAG = "LibrarySyncHelper";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<BluetoothAdapter> mBluetoothAdapter;
    public final Context mContext;
    public final String mDeviceId;
    public final InterfaceC04230eN<EventManager> mEventManager;
    public final LibrarySyncMethods mLibrarySyncMethods;
    public final InterfaceC04230eN<OVRLibrary> mOVRLibrary;
    public final ExecutorService mSingleThreadExecutor = Executors.newSingleThreadExecutor();
    public final String mUserAgent;

    /* renamed from: com.oculus.library.sync.LibrarySyncHelper$1, reason: invalid class name */
    public class AnonymousClass1 extends ApiCallback<LibrarySyncMutationResponse> {
        public final /* synthetic */ LibrarySyncHelper this$0;
        public final /* synthetic */ ImmutableList val$apps;
        public final /* synthetic */ Callback val$callback;
    }

    public interface Callback {
    }

    @Inject
    public LibrarySyncHelper(InterfaceC04240eO interfaceC04240eO, @UnsafeContextInjection Context context) {
        this.mLibrarySyncMethods = (LibrarySyncMethods) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A6d);
        this.mUserAgent = (String) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A3k);
        this.mBluetoothAdapter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1b);
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this.mContext = (Context) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A6o);
        this.mOVRLibrary = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2B);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mDeviceId = DeviceUtils.A02(context);
    }
}
