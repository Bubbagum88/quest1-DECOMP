package com.oculus.common.follow.views;

import android.view.MotionEvent;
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

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowOverflowMenu {
    private FollowTabletPanelController mController;
    private OCDropdown<FollowUserAction> mOCDropdown;

    public FollowOverflowMenu(final FollowTabletPanelController followTabletPanelController, List<FollowUserAction> list, @Nullable OculusUser oculusUser) {
        this.mController = followTabletPanelController;
        HashMap map = new HashMap();
        for (FollowUserAction followUserAction : list) {
            map.put(followUserAction, followUserAction.getType().getStringID());
        }
        this.mOCDropdown = new OCDropdown<>(this.mController.getPanelApp().getContext());
        this.mOCDropdown.setItems(list);
        this.mOCDropdown.setTitleMap(map);
        final String id = oculusUser == null ? null : oculusUser.getId();
        this.mOCDropdown.setOnItemClick(new Function() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowOverflowMenu$jH8-H9hyKO4BWmKsWVnpGPDyJAg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return FollowOverflowMenu.lambda$new$0(followTabletPanelController, id, (FollowUserAction) obj);
            }
        });
        this.mOCDropdown.setEventHandler(this.mController);
    }

    static /* synthetic */ Object lambda$new$0(FollowTabletPanelController followTabletPanelController, String str, FollowUserAction followUserAction) {
        followUserAction.executeInProfile(followTabletPanelController, str);
        return null;
    }

    public void detectScroll() {
        final View view = (View) this.mOCDropdown.getContentView().getParent();
        if (view != null) {
            view.setOnGenericMotionListener(new View.OnGenericMotionListener() { // from class: com.oculus.common.follow.views.-$$Lambda$FollowOverflowMenu$QDI5Mrj7VUfXklFpISHvE_8JNJU
                @Override // android.view.View.OnGenericMotionListener
                public final boolean onGenericMotion(View view2, MotionEvent motionEvent) {
                    return this.f$0.lambda$detectScroll$1$FollowOverflowMenu(view, view2, motionEvent);
                }
            });
        }
    }

    public /* synthetic */ boolean lambda$detectScroll$1$FollowOverflowMenu(View view, View view2, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 8 || !view.isHovered()) {
            return true;
        }
        dismissPopup();
        return true;
    }

    public void dismissPopup() {
        this.mOCDropdown.dismiss();
    }

    public void togglePopup(View view) {
        this.mOCDropdown.toggle(view);
        detectScroll();
    }
}
