package com.oculus.http.core;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.EventManager;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.GL;
import kotlin.Oe;

@Dependencies({})
/* loaded from: classes2.dex */
public class HttpCoreLogger {
    public static final String ERROR_API = "moonlight_error_api";
    public static final String EVENT_VALUE = "event_value";
    public static final String MESSAGE = "message";
    public static final String PATH = "path";
    public static final String REQUEST_UUID = "request_uuid";
    public static final String RESPONSE_HEADERS = "response_headers";
    public Oe _UL_mInjectionContext;
    public final GK<EventManager> mEventManager;

    @Inject
    public HttpCoreLogger(GL gl) {
        this.mEventManager = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0g);
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}
