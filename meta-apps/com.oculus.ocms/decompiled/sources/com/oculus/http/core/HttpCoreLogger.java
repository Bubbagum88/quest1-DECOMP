package com.oculus.http.core;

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
public class HttpCoreLogger {
    public static final String ERROR_API = "moonlight_error_api";
    public static final String EVENT_VALUE = "event_value";
    public static final String MESSAGE = "message";
    public static final String PATH = "path";
    public static final String REQUEST_UUID = "request_uuid";
    public static final String RESPONSE_HEADERS = "response_headers";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<EventManager> mEventManager;

    @Inject
    public HttpCoreLogger(InterfaceC02600Ui interfaceC02600Ui) {
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
