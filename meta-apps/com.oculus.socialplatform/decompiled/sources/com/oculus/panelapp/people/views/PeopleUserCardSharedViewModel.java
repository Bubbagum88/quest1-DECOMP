package com.oculus.panelapp.people.views;

import android.graphics.drawable.Drawable;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.BR;
import java.util.Optional;
import java.util.function.Function;
import kotlin.C1Gd;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class PeopleUserCardSharedViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(PeopleUserCardSharedViewModel.class);

    @Nullable
    public Drawable mBrandIcon;

    @Nullable
    public String mDisplayNameText;
    public boolean mIsHovered;

    @Nullable
    public SocialUser mUser;

    @Nullable
    @Bindable
    public Drawable getBrandIcon() {
        return this.mBrandIcon;
    }

    @Nullable
    @Bindable
    public String getDisplayNameText() {
        return C1Gd.A0s(this.mDisplayNameText, Optional.ofNullable(this.mUser).map(new Function() { // from class: com.oculus.panelapp.people.views.PeopleUserCardSharedViewModel$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SocialUser) obj).getDisplayName();
            }
        }));
    }

    public boolean isHovered() {
        return this.mIsHovered;
    }

    public void setBrandIcon(@Nullable Drawable drawable) {
        this.mBrandIcon = drawable;
        notifyPropertyChanged(BR.brandIcon);
    }

    @Deprecated
    public void setDisplayNameText(@Nullable String str) {
        this.mDisplayNameText = str;
        notifyPropertyChanged(BR.displayNameText);
    }

    public void setHovered(boolean z) {
        this.mIsHovered = z;
    }

    public void setUser(SocialUser socialUser) {
        this.mUser = socialUser;
        notifyChange();
    }
}
