package com.oculus.ocms.library.receiver;

import com.oculus.library.database.LibraryStorage;
import com.oculus.logging.utils.EventManager;
import com.oculus.security.basecomponent.OculusSystemSecureBroadcastReceiver;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C0NK;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class ThirdPartyPackageStartedReceiver extends OculusSystemSecureBroadcastReceiver implements C0NK {
    public static final boolean DEBUG = false;
    public static final String EVENT_SUBTYPE = "event_subtype";
    public static final String PACKAGE_NAME = "package_name";
    public static final String TAG = "ThirdPartyPackageStartedReceiver";
    public static final String TELEMETRY_EVENT_NAME = "oculus_mobile_third_party_package_started";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<EventManager> mEventManager;
    public final InterfaceC02590Uh<LibraryStorage> mLibraryStorage;

    public ThirdPartyPackageStartedReceiver() {
        super(new String[0]);
        this.mLibraryStorage = C04780kz.A0J(C0xV.A05);
    }
}
