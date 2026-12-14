package com.oculus.common.follow.views;

import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.FollowTabletPanelController;
import com.oculus.common.follow.actions.FollowUserAction;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.ocui.OCDropdown;
import java.util.HashMap;
import java.util.List;
import java.util.function.Function;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowOverflowMenu {
    public FollowTabletPanelController mController;
    public OCDropdown<FollowUserAction> mOCDropdown;

    public void dismissPopup() {
        this.mOCDropdown.dismiss();
    }

    public void togglePopup(View view) {
        this.mOCDropdown.toggle(view);
    }

    public FollowOverflowMenu(final FollowTabletPanelController followTabletPanelController, List<FollowUserAction> list, @Nullable OculusUser oculusUser) {
        this.mController = followTabletPanelController;
        HashMap A0p = AnonymousClass001.A0p();
        for (FollowUserAction followUserAction : list) {
            A0p.put(followUserAction, followUserAction.getType().getStringID());
        }
        OCDropdown<FollowUserAction> oCDropdown = new OCDropdown<>(this.mController.getPanelApp().getContext());
        this.mOCDropdown = oCDropdown;
        oCDropdown.setItems(list);
        this.mOCDropdown.setTitleMap(A0p);
        final String id = oculusUser == null ? null : oculusUser.getId();
        OCDropdown<FollowUserAction> oCDropdown2 = this.mOCDropdown;
        oCDropdown2.setOnItemClick(new Function() { // from class: com.oculus.common.follow.views.FollowOverflowMenu$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FollowOverflowMenu.lambda$new$0(FollowTabletPanelController.this, id, (FollowUserAction) obj);
            }
        });
        oCDropdown2.setEventHandler(this.mController);
    }

    public static /* synthetic */ Object lambda$new$0(FollowTabletPanelController followTabletPanelController, String str, FollowUserAction followUserAction) {
        followUserAction.executeInProfile(followTabletPanelController, str);
        return null;
    }
}
