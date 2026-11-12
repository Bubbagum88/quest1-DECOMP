package com.oculus.library.q4b;

import androidx.room.Database;
import androidx.room.TypeConverters;
import kotlin.C1XZ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@TypeConverters({ConfigHeaderConverter.class})
@Database(entities = {Q4BAppInfo.class, Q4BAppAssetInfo.class, Q4BAppPackageId.class}, version = 5)
@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b'\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H&J\b\u0010\u0005\u001a\u00020\u0006H&J\b\u0010\u0007\u001a\u00020\bH&¨\u0006\t"}, d2 = {"Lcom/oculus/library/q4b/Q4BAppDatabase;", "Landroidx/room/RoomDatabase;", "()V", "appAssetInfoDao", "Lcom/oculus/library/q4b/Q4BAppAssetInfoDao;", "appInfoDao", "Lcom/oculus/library/q4b/Q4BAppInfoDao;", "q4bAppPackageIdDao", "Lcom/oculus/library/q4b/Q4BAppPackageIdDao;", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class Q4BAppDatabase extends C1XZ {
    @NotNull
    public final Q4BAppAssetInfoDao A0E() {
        Q4BAppAssetInfoDao q4BAppAssetInfoDao;
        Q4BAppDatabase_Impl q4BAppDatabase_Impl = (Q4BAppDatabase_Impl) this;
        if (q4BAppDatabase_Impl._q4BAppAssetInfoDao != null) {
            return q4BAppDatabase_Impl._q4BAppAssetInfoDao;
        }
        synchronized (q4BAppDatabase_Impl) {
            if (q4BAppDatabase_Impl._q4BAppAssetInfoDao == null) {
                q4BAppDatabase_Impl._q4BAppAssetInfoDao = new Q4BAppAssetInfoDao_Impl(q4BAppDatabase_Impl);
            }
            q4BAppAssetInfoDao = q4BAppDatabase_Impl._q4BAppAssetInfoDao;
        }
        return q4BAppAssetInfoDao;
    }

    @NotNull
    public final Q4BAppInfoDao A0F() {
        Q4BAppInfoDao q4BAppInfoDao;
        Q4BAppDatabase_Impl q4BAppDatabase_Impl = (Q4BAppDatabase_Impl) this;
        if (q4BAppDatabase_Impl._q4BAppInfoDao != null) {
            return q4BAppDatabase_Impl._q4BAppInfoDao;
        }
        synchronized (q4BAppDatabase_Impl) {
            if (q4BAppDatabase_Impl._q4BAppInfoDao == null) {
                q4BAppDatabase_Impl._q4BAppInfoDao = new Q4BAppInfoDao_Impl(q4BAppDatabase_Impl);
            }
            q4BAppInfoDao = q4BAppDatabase_Impl._q4BAppInfoDao;
        }
        return q4BAppInfoDao;
    }

    @NotNull
    public final Q4BAppPackageIdDao A0G() {
        Q4BAppPackageIdDao q4BAppPackageIdDao;
        Q4BAppDatabase_Impl q4BAppDatabase_Impl = (Q4BAppDatabase_Impl) this;
        if (q4BAppDatabase_Impl._q4BAppPackageIdDao != null) {
            return q4BAppDatabase_Impl._q4BAppPackageIdDao;
        }
        synchronized (q4BAppDatabase_Impl) {
            if (q4BAppDatabase_Impl._q4BAppPackageIdDao == null) {
                q4BAppDatabase_Impl._q4BAppPackageIdDao = new Q4BAppPackageIdDao_Impl(q4BAppDatabase_Impl);
            }
            q4BAppPackageIdDao = q4BAppDatabase_Impl._q4BAppPackageIdDao;
        }
        return q4BAppPackageIdDao;
    }
}
