package com.oculus.common.socialtablet.suggesteddestinations;

import android.content.Context;
import android.graphics.drawable.Drawable;
import androidx.databinding.Bindable;
import kotlin.C2PO;
import kotlin.C3xn;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u00068G¢\u0006\u0006\u001a\u0004\b\u0007\u0010\bR$\u0010\u000b\u001a\u00020\n2\u0006\u0010\t\u001a\u00020\n@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\f\u0010\r\"\u0004\b\u000e\u0010\u000fR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0013\u0010\u0010\u001a\u0004\u0018\u00010\u00118G¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0014\u001a\u00020\u00068G¢\u0006\u0006\u001a\u0004\b\u0015\u0010\b¨\u0006\u0016"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationUpsellCardViewModel;", "Landroidx/databinding/BaseObservable;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "actionButtonText", "", "getActionButtonText", "()Ljava/lang/String;", "value", "Lcom/oculus/common/socialtablet/suggesteddestinations/UpsellCardType;", "cardType", "getCardType", "()Lcom/oculus/common/socialtablet/suggesteddestinations/UpsellCardType;", "setCardType", "(Lcom/oculus/common/socialtablet/suggesteddestinations/UpsellCardType;)V", "icon", "Landroid/graphics/drawable/Drawable;", "getIcon", "()Landroid/graphics/drawable/Drawable;", "subtitle", "getSubtitle", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestinationUpsellCardViewModel extends C3xn {

    @NotNull
    public UpsellCardType cardType;

    @NotNull
    public final Context context;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[UpsellCardType.values().length];
            try {
                iArr[UpsellCardType.EXPLORE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[UpsellCardType.STORE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public SuggestedDestinationUpsellCardViewModel(@NotNull Context context) {
        C2PO.A0K(context, 1);
        this.context = context;
        this.cardType = UpsellCardType.UNKNOWN;
    }

    public final void setCardType(@NotNull UpsellCardType upsellCardType) {
        C2PO.A0K(upsellCardType, 0);
        this.cardType = upsellCardType;
        notifyPropertyChanged(BR.icon);
        notifyPropertyChanged(BR.subtitle);
        notifyPropertyChanged(BR.actionButtonText);
    }

    @Bindable
    @NotNull
    public final String getActionButtonText() {
        Context context;
        int i;
        switch (this.cardType) {
            case EXPLORE:
                context = this.context;
                i = com.oculus.socialplatform.R.string.suggested_destinations_explore_upsell_button_label;
                break;
            case STORE:
                context = this.context;
                i = com.oculus.socialplatform.R.string.suggested_destinations_store_upsell_button_label;
                break;
            default:
                return "";
        }
        String string = context.getString(i);
        C2PO.A0E(string);
        return string;
    }

    @NotNull
    public final UpsellCardType getCardType() {
        return this.cardType;
    }

    @Bindable
    @Nullable
    public final Drawable getIcon() {
        Context context;
        int i;
        switch (this.cardType) {
            case EXPLORE:
                context = this.context;
                i = com.oculus.socialplatform.R.drawable.explore_upsell_icon;
                break;
            case STORE:
                context = this.context;
                i = com.oculus.socialplatform.R.drawable.store_upsell_icon;
                break;
            default:
                return null;
        }
        return context.getDrawable(i);
    }

    @Bindable
    @NotNull
    public final String getSubtitle() {
        Context context;
        int i;
        switch (this.cardType) {
            case EXPLORE:
                context = this.context;
                i = com.oculus.socialplatform.R.string.suggested_destinations_explore_upsell_subtitle;
                break;
            case STORE:
                context = this.context;
                i = com.oculus.socialplatform.R.string.suggested_destinations_store_upsell_subtitle;
                break;
            default:
                return "";
        }
        String string = context.getString(i);
        C2PO.A0E(string);
        return string;
    }
}
