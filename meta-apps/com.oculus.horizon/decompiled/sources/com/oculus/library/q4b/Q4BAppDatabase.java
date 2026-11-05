package com.oculus.library.q4b;

import androidx.room.Database;
import androidx.room.TypeConverters;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass295;
import kotlin.Metadata;

@TypeConverters({ConfigHeaderConverter.class})
@Database(entities = {Q4BAppInfo.class, Q4BAppAssetInfo.class, Q4BAppPackageId.class}, version = 5)
@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b'\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H&J\b\u0010\u0005\u001a\u00020\u0006H&J\b\u0010\u0007\u001a\u00020\bH&¨\u0006\t"}, d2 = {"Lcom/oculus/library/q4b/Q4BAppDatabase;", "Landroidx/room/RoomDatabase;", "()V", "appAssetInfoDao", "Lcom/oculus/library/q4b/Q4BAppAssetInfoDao;", "appInfoDao", "Lcom/oculus/library/q4b/Q4BAppInfoDao;", "q4bAppPackageIdDao", "Lcom/oculus/library/q4b/Q4BAppPackageIdDao;", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class Q4BAppDatabase extends AnonymousClass295 {
}
