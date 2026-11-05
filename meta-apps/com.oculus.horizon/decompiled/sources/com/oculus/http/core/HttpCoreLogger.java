package com.oculus.http.core;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.EventManager;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class HttpCoreLogger {
    public static final String ERROR_API = "moonlight_error_api";
    public static final String EVENT_VALUE = "event_value";
    public static final String MESSAGE = "message";
    public static final String PATH = "path";
    public static final String REQUEST_UUID = "request_uuid";
    public static final String RESPONSE_HEADERS = "response_headers";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<EventManager> mEventManager;

    @Inject
    public HttpCoreLogger(InterfaceC04240eO interfaceC04240eO) {
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
