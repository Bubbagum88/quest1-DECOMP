package com.oculus.horizon.sso;

import java.util.ArrayList;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class GetSessionForAppResponse {
    public String access_token;
    public String error_msg;
    public String machine_id;

    @Nullable
    public ArrayList<SessionCookie> session_cookies;
    public String session_key;
    public String uid;
}
