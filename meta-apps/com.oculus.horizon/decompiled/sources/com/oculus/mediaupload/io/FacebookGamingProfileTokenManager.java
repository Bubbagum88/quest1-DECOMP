package com.oculus.mediaupload.io;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.mediaupload.api.OculusShareMethods;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class FacebookGamingProfileTokenManager {
    public static final String ACCESS_TOKEN = "access_token";
    public static final String HOST = "mediaupload";
    public static final String IMMEDIATE_AUTO_SYNC = "IMMEDIATE";
    public static final String OC_FACEBOOK_GAMING_APP_ID = "2700392956712059";
    public static final String SCHEME = "oculus";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<MediaUploaderDB> mMediaUploaderDB;
    public final InterfaceC04230eN<MediaUploaderNotifications> mMediaUploaderNotifications;
    public final InterfaceC04230eN<OculusShareMethods> mOculusShareMethods;

    public enum TokenValidationError {
        TOKEN_IS_MISSING,
        TOKEN_IS_INVALID,
        WRONG_SCHEME,
        WRONG_HOST,
        MISSING_ACCESS_TOKEN
    }

    public static class TokenValidationException extends Throwable {
        public final TokenValidationError error;

        public TokenValidationException(TokenValidationError tokenValidationError) {
            this.error = tokenValidationError;
        }
    }

    @Inject
    public FacebookGamingProfileTokenManager(InterfaceC04240eO interfaceC04240eO) {
        this.mMediaUploaderDB = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A6O);
        this.mOculusShareMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2t);
        this.mMediaUploaderNotifications = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5C);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
