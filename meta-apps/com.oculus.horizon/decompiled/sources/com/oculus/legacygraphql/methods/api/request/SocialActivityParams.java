package com.oculus.legacygraphql.methods.api.request;

import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public class SocialActivityParams {
    public String mActivityID;
    public Role mRole;

    public enum Role {
        SENDER("SENDER"),
        RECEIVER("RECEIVER");

        public String value;

        public static Role fromString(String str) {
            return str.equals("SENDER") ? SENDER : RECEIVER;
        }

        Role(String str) {
            this.value = str;
        }

        @Override // java.lang.Enum
        public String toString() {
            return this.value;
        }
    }
}
