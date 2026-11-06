package com.oculus.ocms.defaultapps;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.EventManager;
import kotlin.C04780kz;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class DefaultAppsAnalytics {
    public static final String EVENT_POST_NUX_FETCH_FAILURE = "post_nux_setup_fetch_failure";
    public static final String EVENT_POST_NUX_FETCH_SUCCESS = "post_nux_setup_fetch_result";
    public static final String EVENT_POST_NUX_SETUP_FAILURE = "post_nux_setup_failure";
    public static final String EVENT_POST_NUX_SETUP_SCHEDULED = "post_nux_setup_scheduled";
    public static final String EXTRA_APP_LIST = "app_list";
    public static final String EXTRA_ERROR_MESSAGE = "error_message";
    public static final String EXTRA_EXCEPTION = "exception";
    public static final String NONE_VALUE = "none";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<EventManager> mEventManager;

    @Inject
    public DefaultAppsAnalytics(InterfaceC02600Ui interfaceC02600Ui) {
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
