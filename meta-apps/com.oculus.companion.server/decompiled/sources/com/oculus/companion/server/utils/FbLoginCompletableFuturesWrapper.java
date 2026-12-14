package com.oculus.companion.server.utils;

import java.util.concurrent.CompletableFuture;

/* loaded from: classes.dex */
public class FbLoginCompletableFuturesWrapper {
    private final CompletableFuture<FbLoginResultWrapper> fbTokenFuture = new CompletableFuture<>();
    private final CompletableFuture<Integer> fbLoginFuture = new CompletableFuture<>();

    public CompletableFuture<FbLoginResultWrapper> getFbTokenFuture() {
        return this.fbTokenFuture;
    }

    public CompletableFuture<Integer> getFbLoginFuture() {
        return this.fbLoginFuture;
    }
}
