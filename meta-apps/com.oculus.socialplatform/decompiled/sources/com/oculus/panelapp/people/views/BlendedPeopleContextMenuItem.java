package com.oculus.panelapp.people.views;

import com.oculus.socialplatform.R;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\b\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0017\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003¢\u0006\u0002\u0010\u0005R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\u0007j\u0002\b\tj\u0002\b\n¨\u0006\u000b"}, d2 = {"Lcom/oculus/panelapp/people/views/BlendedPeopleContextMenuItem;", "", "stringResId", "", "metaHorizonStringResId", "(Ljava/lang/String;III)V", "getMetaHorizonStringResId", "()I", "getStringResId", "OCULUS_SUGGESTION", "OCULUS_REQUEST", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public enum BlendedPeopleContextMenuItem {
    OCULUS_SUGGESTION(R.string.people_tablet_blended_context_menu_oc_suggestions_option, R.string.meta_horizon_people_tablet_blended_context_menu_oc_suggestions_option),
    OCULUS_REQUEST(R.string.people_tablet_blended_context_menu_oc_requests_option, R.string.meta_horizon_people_tablet_blended_context_menu_oc_requests_option);

    public final int metaHorizonStringResId;
    public final int stringResId;

    public final int getMetaHorizonStringResId() {
        return this.metaHorizonStringResId;
    }

    public final int getStringResId() {
        return this.stringResId;
    }

    BlendedPeopleContextMenuItem(int i, int i2) {
        this.stringResId = i;
        this.metaHorizonStringResId = i2;
    }
}
