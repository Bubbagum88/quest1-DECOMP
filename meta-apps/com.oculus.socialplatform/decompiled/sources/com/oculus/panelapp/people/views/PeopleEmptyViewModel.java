package com.oculus.panelapp.people.views;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.TypedValue;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.socialplatform.R;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class PeopleEmptyViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(PeopleEmptyViewModel.class);
    public Context mContext;
    public String mCtaText;
    public Drawable mImage;
    public String mSubtitle;
    public String mTitle;
    public PeopleEmptyAdapterItemType mType;

    /* renamed from: com.oculus.panelapp.people.views.PeopleEmptyViewModel$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$views$PeopleEmptyAdapterItemType;

        static {
            int[] iArr = new int[PeopleEmptyAdapterItemType.values().length];
            $SwitchMap$com$oculus$panelapp$people$views$PeopleEmptyAdapterItemType = iArr;
            try {
                iArr[PeopleEmptyAdapterItemType.NO_OC_FRIENDS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleEmptyAdapterItemType.NO_FB_FRIENDS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PeopleEmptyAdapterItemType.ERROR.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[PeopleEmptyAdapterItemType.NO_INTERNET.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[PeopleEmptyAdapterItemType.NO_SEARCH_RESULTS.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[PeopleEmptyAdapterItemType.EMPTY_SEARCH_LANDING_PAGE.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[PeopleEmptyAdapterItemType.EMPTY_SEARCH.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[PeopleEmptyAdapterItemType.NO_FB_FRIENDS_ALL_CONNECTIONS.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[PeopleEmptyAdapterItemType.NO_OC_FRIENDS_ALL_CONNECTIONS.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[PeopleEmptyAdapterItemType.NO_REQUESTS.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[PeopleEmptyAdapterItemType.NO_SUGGESTIONS.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
        }
    }

    @Bindable
    public String getCtaText() {
        return this.mCtaText;
    }

    @Bindable
    public Drawable getImage() {
        return this.mImage;
    }

    public PeopleEmptyViewLayoutType getLayoutType() {
        switch (this.mType.ordinal()) {
            case 3:
            case 9:
                return PeopleEmptyViewLayoutType.IMAGE;
            default:
                return PeopleEmptyViewLayoutType.ICON;
        }
    }

    @Bindable
    public String getSubtitle() {
        return this.mSubtitle;
    }

    @Bindable
    public String getTitle() {
        return this.mTitle;
    }

    public void setCtaText(String str) {
        this.mCtaText = str;
        notifyPropertyChanged(94);
    }

    public void setImage(Drawable drawable) {
        this.mImage = drawable;
        notifyPropertyChanged(210);
    }

    public void setSubtitle(String str) {
        this.mSubtitle = str;
        notifyPropertyChanged(514);
    }

    public void setTitle(String str) {
        this.mTitle = str;
        notifyPropertyChanged(540);
    }

    public void setType(PeopleEmptyAdapterItemType peopleEmptyAdapterItemType) {
        this.mType = peopleEmptyAdapterItemType;
        notifyPropertyChanged(542);
        notifyPropertyChanged(528);
        notifyPropertyChanged(89);
    }

    public PeopleEmptyViewModel(Context context) {
        this.mContext = context;
    }

    @Bindable
    public Drawable getCtaBackground() {
        PeopleEmptyViewLayoutType layoutType = getLayoutType();
        PeopleEmptyViewLayoutType peopleEmptyViewLayoutType = PeopleEmptyViewLayoutType.IMAGE;
        Context context = this.mContext;
        int i = R.drawable.ocbutton_secondary;
        if (layoutType == peopleEmptyViewLayoutType) {
            i = R.drawable.ocbutton_primary;
        }
        return context.getDrawable(i);
    }

    @Bindable
    public int getCtaTextColor() {
        TypedValue A0G = C1Ge.A0G();
        PeopleEmptyViewLayoutType layoutType = getLayoutType();
        PeopleEmptyViewLayoutType peopleEmptyViewLayoutType = PeopleEmptyViewLayoutType.IMAGE;
        int i = R.attr.ocSecondaryButtonText;
        if (layoutType == peopleEmptyViewLayoutType) {
            i = R.attr.ocPrimaryButtonText;
        }
        C1Gd.A12(this.mContext, A0G, i);
        return A0G.data;
    }

    @Bindable
    public int getTextGravity() {
        return getLayoutType() == PeopleEmptyViewLayoutType.IMAGE ? 8388611 : 17;
    }

    @Bindable
    public int getTitleTextSize() {
        PeopleEmptyViewLayoutType layoutType = getLayoutType();
        PeopleEmptyViewLayoutType peopleEmptyViewLayoutType = PeopleEmptyViewLayoutType.IMAGE;
        Resources resources = this.mContext.getResources();
        int i = R.dimen.abc_text_size_menu_header_material;
        if (layoutType == peopleEmptyViewLayoutType) {
            i = R.dimen.octypography_body1_line_height;
        }
        return resources.getDimensionPixelSize(i);
    }
}
