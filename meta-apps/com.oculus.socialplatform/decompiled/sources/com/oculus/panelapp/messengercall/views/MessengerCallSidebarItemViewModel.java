package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallSidebarItemViewModel extends C3xn {
    public final Context mContext;

    @Nullable
    public SidebarItem mItem;

    @Bindable
    public String getButtonText() {
        SidebarItem sidebarItem = this.mItem;
        return sidebarItem != null ? sidebarItem.mButtonText : "";
    }

    @Nullable
    public SidebarItem getItem() {
        return this.mItem;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0009, code lost:
    
        if (r0 != false) goto L6;
     */
    @androidx.annotation.ColorInt
    @androidx.databinding.Bindable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int getOnlineSubtitleColor() {
        /*
            r3 = this;
            com.oculus.panelapp.messengercall.views.SidebarItem r0 = r3.mItem
            if (r0 == 0) goto Lb
            boolean r0 = r0.mShowSubtitleActive
            r2 = 2130969139(0x7f040233, float:1.7546951E38)
            if (r0 == 0) goto Le
        Lb:
            r2 = 2130969110(0x7f040216, float:1.7546893E38)
        Le:
            android.util.TypedValue r1 = kotlin.C1Ge.A0G()
            android.content.Context r0 = r3.mContext
            kotlin.C1Gd.A12(r0, r1, r2)
            int r0 = r1.data
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.views.MessengerCallSidebarItemViewModel.getOnlineSubtitleColor():int");
    }

    @Nullable
    @Bindable
    public String getSubtitle() {
        SidebarItem sidebarItem = this.mItem;
        if (sidebarItem != null) {
            return sidebarItem.mSubtitle;
        }
        return null;
    }

    @Nullable
    @Bindable
    public String getSubtitleDetail() {
        SidebarItem sidebarItem = this.mItem;
        if (sidebarItem != null) {
            return sidebarItem.mSubtitleDetail;
        }
        return null;
    }

    @Bindable
    public int getSubtitleDetailVisible() {
        SidebarItem sidebarItem = this.mItem;
        return (sidebarItem == null || sidebarItem.mSubtitleDetail == null) ? 8 : 0;
    }

    @Bindable
    public int getSubtitleVisible() {
        SidebarItem sidebarItem = this.mItem;
        return (sidebarItem == null || sidebarItem.mSubtitle == null) ? 8 : 0;
    }

    @Nullable
    @Bindable
    public String getTitle() {
        SidebarItem sidebarItem = this.mItem;
        if (sidebarItem != null) {
            return sidebarItem.mTitle;
        }
        return null;
    }

    @Bindable
    public int getTitleVisible() {
        SidebarItem sidebarItem = this.mItem;
        return (sidebarItem == null || TextUtils.isEmpty(sidebarItem.mTitle)) ? 8 : 0;
    }

    public void setItem(SidebarItem sidebarItem) {
        this.mItem = sidebarItem;
        notifyChange();
    }

    public MessengerCallSidebarItemViewModel(Context context) {
        this.mContext = context;
    }
}
