package com.oculus.library.q4b;

import androidx.room.ColumnInfo;
import androidx.room.Entity;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Entity(primaryKeys = {"temp_package_name"}, tableName = "app_identifier_map")
@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003¢\u0006\u0002\u0010\u0005J\t\u0010\t\u001a\u00020\u0003HÆ\u0003J\t\u0010\n\u001a\u00020\u0003HÆ\u0003J\u001d\u0010\u000b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001J\t\u0010\u0011\u001a\u00020\u0003HÖ\u0001R\u0016\u0010\u0004\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\u0007¨\u0006\u0012"}, d2 = {"Lcom/oculus/library/q4b/Q4BAppPackageId;", "", "tempPackageName", "", "realPackageName", "(Ljava/lang/String;Ljava/lang/String;)V", "getRealPackageName", "()Ljava/lang/String;", "getTempPackageName", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final /* data */ class Q4BAppPackageId {

    @ColumnInfo(name = "real_package_name")
    @NotNull
    public final String realPackageName;

    @ColumnInfo(name = "temp_package_name")
    @NotNull
    public final String tempPackageName;

    public final boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof Q4BAppPackageId) {
                Q4BAppPackageId q4BAppPackageId = (Q4BAppPackageId) other;
                if (!C0Z0.A0C(this.tempPackageName, q4BAppPackageId.tempPackageName) || !C0Z0.A0C(this.realPackageName, q4BAppPackageId.realPackageName)) {
                }
            }
            return false;
        }
        return true;
    }

    @NotNull
    public final String toString() {
        return AnonymousClass008.A0E("Q4BAppPackageId(tempPackageName=", this.tempPackageName, ", realPackageName=", this.realPackageName, ')');
    }

    public final int hashCode() {
        return C04790l0.A02(this.tempPackageName) + this.realPackageName.hashCode();
    }

    public Q4BAppPackageId(@NotNull String str, @NotNull String str2) {
        C04780kz.A1K(str, str2);
        this.tempPackageName = str;
        this.realPackageName = str2;
    }
}
