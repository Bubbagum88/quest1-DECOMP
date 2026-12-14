package com.facebook.assistant.oacr;

import X.C0S9;
import com.facebook.assistant.oacr.utils.OacrPromise;

/* loaded from: classes2.dex */
public interface AuthProvider {
    void onGetAuthToken(OacrPromise oacrPromise);

    public final class AuthToken {
        public final String graphDomain;
        public final String token;

        public AuthToken(String str, String str2) {
            C0S9.A1B(str, str2);
            this.graphDomain = str;
            this.token = str2;
        }

        public final String getGraphDomain() {
            return this.graphDomain;
        }

        public final String getToken() {
            return this.token;
        }
    }
}
