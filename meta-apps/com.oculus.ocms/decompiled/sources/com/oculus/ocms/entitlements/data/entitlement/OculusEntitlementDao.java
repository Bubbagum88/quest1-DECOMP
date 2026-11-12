package com.oculus.ocms.entitlements.data.entitlement;

import androidx.room.Dao;
import androidx.room.Insert;
import androidx.room.Query;
import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Dao
@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u000b\bg\u0018\u00002\u00020\u0001J\u001c\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00060\u0003H'J\u0010\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH'J\u001e\u0010\u000b\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\n0\u0003H'J\u0016\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u00060\u00032\u0006\u0010\t\u001a\u00020\nH'J\u0016\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u000f0\u00032\u0006\u0010\t\u001a\u00020\nH'J\u001a\u0010\u0010\u001a\u0004\u0018\u00010\u00062\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0011\u001a\u00020\nH'J\u001a\u0010\u0012\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0011\u001a\u00020\nH'J\u001a\u0010\u0013\u001a\u0004\u0018\u00010\u00062\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0014\u001a\u00020\nH'J\u001a\u0010\u0015\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0014\u001a\u00020\nH'J\u001e\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0017\u001a\u00020\u0006H\u0017J$\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\u0006\u0010\t\u001a\u00020\n2\f\u0010\u0019\u001a\b\u0012\u0004\u0012\u00020\u00060\u0003H\u0017¨\u0006\u001a"}, d2 = {"Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementDao;", "", "addAll", "", "", "oculusEntitlements", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlement;", "deleteAll", "", "userId", "", "deleteByPackageNames", "packageNames", "getAll", "getAllWithAssets", "Lcom/oculus/ocms/entitlements/data/entitlement/OculusEntitlementWithAssets;", "getById", "entitlementId", "getByIdWithAssets", "getByPackageName", "packageName", "getByPackageNameWithAssets", "replace", "entitlement", "replaceAll", "entitlements", "fbandroid.java.com.oculus.ocms.entitlements.data.entitlement.entitlement"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public interface OculusEntitlementDao {

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
    }

    @Insert(onConflict = 1)
    @NotNull
    List<Long> A16(@NotNull List<OculusEntitlement> list);

    @Query("DELETE FROM oculus_entitlement WHERE user_id = :userId")
    int A1w(@NotNull String str);

    @Query("SELECT * FROM oculus_entitlement WHERE user_id = :userId AND package_name = :packageName LIMIT 1")
    @Nullable
    OculusEntitlement A2i(@NotNull String str, @NotNull String str2);
}
