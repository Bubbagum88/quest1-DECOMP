package com.oculus.panelapp.people.views;

import android.content.Context;
import androidx.databinding.Bindable;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.people.BR;
import com.oculus.socialplatform.R;
import kotlin.C1Gf;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class PeopleListTopBarViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(PeopleListTopBarViewModel.class);
    public final Context mContext;
    public String mTitleText;

    /* renamed from: com.oculus.panelapp.people.views.PeopleListTopBarViewModel$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$views$PeopleViewType;

        static {
            int[] iArr = new int[PeopleViewType.values().length];
            $SwitchMap$com$oculus$panelapp$people$views$PeopleViewType = iArr;
            try {
                iArr[PeopleViewType.SUGGESTIONS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleViewType.REQUESTS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    @Bindable
    public String getFindAllText() {
        boolean isFollowModelEnabled = FriendToFollowerUtils.isFollowModelEnabled(this.mContext);
        Context context = this.mContext;
        int i = R.string.people_tablet_people_list_view_user_search_button_label;
        if (isFollowModelEnabled) {
            i = R.string.people_tablet_people_list_view_user_search_button_label_follow;
        }
        return context.getString(i);
    }

    @Bindable
    public String getTitleText() {
        return this.mTitleText;
    }

    public void setTitleText(PeopleViewType peopleViewType) {
        int i;
        String string;
        boolean A0f = C1Gf.A0f(this.mContext);
        switch (peopleViewType.ordinal()) {
            case 4:
                i = R.string.people_tablet_blended_context_menu_oc_requests_option;
                if (A0f) {
                    i = R.string.meta_horizon_people_tablet_blended_context_menu_oc_requests_option;
                }
                string = this.mContext.getString(i);
                break;
            case 5:
            default:
                string = "";
                break;
            case 6:
                i = R.string.people_tablet_blended_context_menu_oc_suggestions_option;
                if (A0f) {
                    i = R.string.meta_horizon_people_tablet_blended_context_menu_oc_suggestions_option;
                }
                string = this.mContext.getString(i);
                break;
        }
        this.mTitleText = string;
        notifyPropertyChanged(BR.titleText);
    }

    public PeopleListTopBarViewModel(Context context) {
        this.mContext = context;
    }
}
