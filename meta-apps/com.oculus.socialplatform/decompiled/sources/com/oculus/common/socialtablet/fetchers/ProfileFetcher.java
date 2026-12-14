package com.oculus.common.socialtablet.fetchers;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface ProfileFetcher {

    @FunctionalInterface
    public interface FetchCallback {
        void result(String str, String str2);
    }

    void destroy();

    void fetchProfile(FetchCallback fetchCallback);
}
