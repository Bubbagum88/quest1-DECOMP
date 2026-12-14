package com.facebook.msys.config.infranosqlite;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mci.AppState;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.HashSet;
import java.util.concurrent.locks.Lock;
import java.util.concurrent.locks.ReentrantLock;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass001;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MsysInfraNoSqliteObjectHolder {
    public static final MsysInfraNoSqliteObjectHolder A04 = new MsysInfraNoSqliteObjectHolder();

    @DoNotStrip
    public static final Lock lock = new ReentrantLock();
    public final HashSet<String> A00 = AnonymousClass001.A0q();

    @Nullable
    public volatile AppState A01;

    @Nullable
    public volatile NetworkSession A02;

    @Nullable
    public volatile NotificationCenter A03;

    @Nullable
    public static synchronized NetworkSession A00() {
        NetworkSession networkSession;
        synchronized (MsysInfraNoSqliteObjectHolder.class) {
            networkSession = A04.A02;
        }
        return networkSession;
    }
}
