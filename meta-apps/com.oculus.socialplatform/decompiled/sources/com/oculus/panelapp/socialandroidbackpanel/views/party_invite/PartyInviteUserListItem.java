package com.oculus.panelapp.socialandroidbackpanel.views.party_invite;

import android.graphics.drawable.Drawable;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyInviteUserListItem extends C3xn implements PartyInviteListItemBase {

    @Nullable
    public String mIconUri;

    @Nullable
    public String mId;
    public boolean mIsOnline;

    @Nullable
    public String mProxyUserId;

    @Nullable
    public Drawable mRightGlyph = null;

    @Nullable
    public String mSubtitle;
    public int mSubtitleVisibility;

    @Nullable
    public String mTitle;

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0009, code lost:
    
        if (r1 == 0) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void setSubtitleVisibility() {
        /*
            r2 = this;
            java.lang.String r0 = r2.mSubtitle
            if (r0 == 0) goto Lb
            int r1 = r0.length()
            r0 = 0
            if (r1 != 0) goto Ld
        Lb:
            r0 = 8
        Ld:
            r2.mSubtitleVisibility = r0
            r0 = 520(0x208, float:7.29E-43)
            r2.notifyPropertyChanged(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteUserListItem.setSubtitleVisibility():void");
    }

    @Nullable
    @Bindable
    public String getIconUri() {
        return this.mIconUri;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase
    @Nullable
    public String getId() {
        return this.mId;
    }

    public boolean getIsOnline() {
        return this.mIsOnline;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase
    public PartyInviteListItemType getItemViewType() {
        return PartyInviteListItemType.INVITABLE_USER;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteListItemBase
    @Nullable
    public String getProxyUserId() {
        return this.mProxyUserId;
    }

    @Nullable
    @Bindable
    public Drawable getRightGlyph() {
        return this.mRightGlyph;
    }

    @Nullable
    @Bindable
    public String getSubtitle() {
        return this.mSubtitle;
    }

    @Bindable
    public int getSubtitleVisibility() {
        return this.mSubtitleVisibility;
    }

    @Nullable
    @Bindable
    public String getTitle() {
        return this.mTitle;
    }

    public void setRightGlyph(@Nullable Drawable drawable) {
        this.mRightGlyph = drawable;
        notifyPropertyChanged(433);
    }

    public PartyInviteUserListItem(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, boolean z) {
        this.mId = str;
        this.mProxyUserId = str2;
        this.mTitle = str3;
        this.mSubtitle = str4;
        this.mIconUri = str5;
        this.mIsOnline = z;
        setSubtitleVisibility();
    }
}
