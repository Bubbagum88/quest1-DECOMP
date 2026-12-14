package com.oculus.horizon.api.common;

import com.oculus.common.securedactions.SecuredActions;

/* loaded from: classes3.dex */
public class ChallengeAnswer {
    public final String type;

    public static class PIN extends ChallengeAnswer {
        public final String pin;

        public PIN(String str) {
            super("PIN");
            this.pin = str;
        }
    }

    public static class Password extends ChallengeAnswer {
        public final String password;

        public Password(String str) {
            super(SecuredActions.PASSWORD_CHALLENGE_TYPE);
            this.password = str;
        }
    }

    public ChallengeAnswer(String str) {
        this.type = str;
    }
}
