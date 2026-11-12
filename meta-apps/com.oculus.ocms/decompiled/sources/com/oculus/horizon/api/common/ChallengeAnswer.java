package com.oculus.horizon.api.common;

/* loaded from: classes2.dex */
public class ChallengeAnswer {
    public final String type;

    public static class PIN extends ChallengeAnswer {
        public final String pin;

        public PIN(String str) {
            super("PIN");
            if (str == null) {
                throw null;
            }
            this.pin = str;
        }
    }

    public static class Password extends ChallengeAnswer {
        public final String password;

        public Password(String str) {
            super("PASSWORD");
            if (str == null) {
                throw null;
            }
            this.password = str;
        }
    }

    public ChallengeAnswer(String str) {
        this.type = str;
    }
}
