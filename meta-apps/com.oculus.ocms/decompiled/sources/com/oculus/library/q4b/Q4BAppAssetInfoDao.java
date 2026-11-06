package com.oculus.library.q4b;

import androidx.room.Dao;
import androidx.room.Query;
import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Dao
@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0011\n\u0002\b\u0002\bg\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H'J\b\u0010\u0006\u001a\u00020\u0003H'J\u0016\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\b2\u0006\u0010\u0004\u001a\u00020\u0005H'J!\u0010\n\u001a\u00020\u00032\u0012\u0010\u000b\u001a\n\u0012\u0006\b\u0001\u0012\u00020\t0\f\"\u00020\tH'¢\u0006\u0002\u0010\r¨\u0006\u000e"}, d2 = {"Lcom/oculus/library/q4b/Q4BAppAssetInfoDao;", "", "dropAllAppAssets", "", "appId", "", "dropAllAssets", "getAllAppAssets", "", "Lcom/oculus/library/q4b/Q4BAppAssetInfo;", "insertAllAppAsset", "assets", "", "([Lcom/oculus/library/q4b/Q4BAppAssetInfo;)V", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public interface Q4BAppAssetInfoDao {
    @Query("SELECT * FROM asset_info WHERE app_id = :appId")
    @NotNull
    List<Q4BAppAssetInfo> A2Z(@NotNull String str);
}
