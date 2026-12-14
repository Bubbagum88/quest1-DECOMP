package com.facebook.stetho.server.http;

import androidx.annotation.Nullable;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class HandlerRegistry {
    public final ArrayList<PathMatcher> mPathMatchers = new ArrayList<>();
    public final ArrayList<HttpHandler> mHttpHandlers = new ArrayList<>();

    @Nullable
    public synchronized HttpHandler lookup(String str) {
        ArrayList<PathMatcher> arrayList = this.mPathMatchers;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            if (arrayList.get(i).mPath.equals(str)) {
                return this.mHttpHandlers.get(i);
            }
        }
        return null;
    }

    public synchronized void register(ExactPathMatcher exactPathMatcher, HttpHandler httpHandler) {
        this.mPathMatchers.add(exactPathMatcher);
        this.mHttpHandlers.add(httpHandler);
    }
}
