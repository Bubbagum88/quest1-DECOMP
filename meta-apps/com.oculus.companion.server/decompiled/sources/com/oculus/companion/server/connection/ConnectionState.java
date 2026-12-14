package com.oculus.companion.server.connection;

import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public class ConnectionState {
    public static final Object secureLock = new Object();
    public volatile boolean isClaimedByUser = false;
    public final AtomicBoolean secureConnection = new AtomicBoolean(false);
    public final AtomicBoolean isAuthenticated = new AtomicBoolean(false);
}
