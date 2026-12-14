package com.oculus.panelapp.people.views;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\r\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\u0011\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u0012\u001a\u00020\u00132\b\u0010\u0014\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0015\u001a\u00020\u0016HÖ\u0001J\t\u0010\u0017\u001a\u00020\u0005HÖ\u0001R\u001a\u0010\u0004\u001a\u00020\u0005X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0007\u0010\b\"\u0004\b\t\u0010\nR\u001a\u0010\u0002\u001a\u00020\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000e¨\u0006\u0018"}, d2 = {"Lcom/oculus/panelapp/people/views/DPUItem;", "", "dpuType", "Lcom/oculus/panelapp/people/views/DPUType;", "dpuContext", "", "(Lcom/oculus/panelapp/people/views/DPUType;Ljava/lang/String;)V", "getDpuContext", "()Ljava/lang/String;", "setDpuContext", "(Ljava/lang/String;)V", "getDpuType", "()Lcom/oculus/panelapp/people/views/DPUType;", "setDpuType", "(Lcom/oculus/panelapp/people/views/DPUType;)V", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.OMIT)
/* loaded from: classes2.dex */
public final /* data */ class DPUItem {

    @NotNull
    public String dpuContext;

    @NotNull
    public DPUType dpuType;

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final DPUType getDpuType() {
        return this.dpuType;
    }

    @NotNull
    /* renamed from: component2, reason: from getter */
    public final String getDpuContext() {
        return this.dpuContext;
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof DPUItem) {
                DPUItem dPUItem = (DPUItem) other;
                if (this.dpuType != dPUItem.dpuType || !C2PO.A0Y(this.dpuContext, dPUItem.dpuContext)) {
                }
            }
            return false;
        }
        return true;
    }

    public int hashCode() {
        return (this.dpuType.hashCode() * 31) + this.dpuContext.hashCode();
    }

    public final void setDpuContext(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.dpuContext = str;
    }

    public final void setDpuType(@NotNull DPUType dPUType) {
        C2PO.A0K(dPUType, 0);
        this.dpuType = dPUType;
    }

    public static /* synthetic */ DPUItem copy$default(DPUItem dPUItem, DPUType dPUType, String str, int i, Object obj) {
        if ((i & 1) != 0) {
            dPUType = dPUItem.dpuType;
        }
        if ((i & 2) != 0) {
            str = dPUItem.dpuContext;
        }
        C2PO.A0N(dPUType, str);
        return new DPUItem(dPUType, str);
    }

    @NotNull
    public final String getDpuContext() {
        return this.dpuContext;
    }

    @NotNull
    public final DPUType getDpuType() {
        return this.dpuType;
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("DPUItem(dpuType=");
        A0j.append(this.dpuType);
        A0j.append(", dpuContext=");
        A0j.append(this.dpuContext);
        return C1Gc.A0x(A0j);
    }

    public DPUItem(@NotNull DPUType dPUType, @NotNull String str) {
        C2PO.A0O(dPUType, str);
        this.dpuType = dPUType;
        this.dpuContext = str;
    }

    @NotNull
    public final DPUItem copy(@NotNull DPUType dpuType, @NotNull String dpuContext) {
        C2PO.A0N(dpuType, dpuContext);
        return new DPUItem(dpuType, dpuContext);
    }
}
