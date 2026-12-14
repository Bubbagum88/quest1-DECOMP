package com.oculus.panelapp.people.peoplehub.widgets.friendsonline;

import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import android.widget.TextView;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedAdapter;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItem;
import com.oculus.panelapp.people.util.ToolTipHoverBehaviour;
import com.oculus.socialplatform.R;
import com.oculus.tablet.utils.GlideProfilePictureHelper;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000D\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0018\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00132\b\u0010\u0014\u001a\u0004\u0018\u00010\u0015R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedUserViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "view", "Landroid/view/View;", "(Landroid/view/View;)V", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "glideProfilePictureHelper", "Lcom/oculus/tablet/utils/GlideProfilePictureHelper;", "interactionContextTextView", "Landroid/widget/TextView;", "partyButton", "Lcom/oculus/ocui/OCButton;", "profileImageView", "Landroid/widget/ImageView;", "profileUserNameTextView", "onBind", "", "item", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem$RecentlyInteractedUserItem;", "listener", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedAdapter$Listener;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyInteractedUserViewHolder extends C4Y1 {

    @NotNull
    public final PeopleTabletPanelApp app;

    @NotNull
    public final GlideProfilePictureHelper glideProfilePictureHelper;

    @NotNull
    public final TextView interactionContextTextView;

    @NotNull
    public final OCButton partyButton;

    @NotNull
    public final ImageView profileImageView;

    @NotNull
    public final TextView profileUserNameTextView;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RecentlyInteractedUserViewHolder(@NotNull View view) {
        super(view);
        C2PO.A0K(view, 1);
        DiGraph.Companion companion = DiGraph.INSTANCE;
        this.glideProfilePictureHelper = companion.getInstance().profilePictureHelper;
        this.app = companion.getInstance().app;
        this.profileImageView = (ImageView) C2PO.A00(view, R.id.people_hub_recently_interacted_profile_picture);
        this.profileUserNameTextView = (TextView) C2PO.A00(view, R.id.people_hub_recently_interacted_user_name);
        this.interactionContextTextView = (TextView) C2PO.A00(view, R.id.people_hub_recently_interacted_user_context);
        this.partyButton = (OCButton) C2PO.A00(view, R.id.people_hub_recently_interacted_party_button);
    }

    public final void onBind(@NotNull final RecentlyInteractedItem.RecentlyInteractedUserItem item, @Nullable final RecentlyInteractedAdapter.Listener listener) {
        C2PO.A0K(item, 0);
        C1Ge.A12(this.profileImageView, this.glideProfilePictureHelper, item.profilePhoto, false);
        this.profileUserNameTextView.setText(item.name);
        this.interactionContextTextView.setText(item.contextString);
        this.partyButton.setVisibility(item.actionDrawableId == null ? 8 : 0);
        Integer num = item.actionDrawableId;
        if (num != null) {
            this.partyButton.setBackgroundResource(num.intValue());
        }
        OCButton oCButton = this.partyButton;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedUserViewHolder$onBind$2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                RecentlyInteractedAdapter.Listener listener2 = RecentlyInteractedAdapter.Listener.this;
                if (listener2 != null) {
                    listener2.onStartPartyClicked(item.id);
                }
            }
        };
        oCButton.mEventHandler = this.app;
        ToolTipHoverBehaviour toolTipHoverBehaviour = new ToolTipHoverBehaviour();
        toolTipHoverBehaviour.setText(item.toolTipText);
        toolTipHoverBehaviour.setPosition(OCTooltip.OCTooltipPosition.TOP);
        toolTipHoverBehaviour.delayInMilliseconds = 500L;
        toolTipHoverBehaviour.topMargin = C1Gf.A01(this.itemView.getResources());
        toolTipHoverBehaviour.leftMargin = this.itemView.getResources().getDimensionPixelSize(R.dimen.people_tablet_hub_recently_interacted_tooltip_left_margin);
        toolTipHoverBehaviour.attachToView(this.partyButton);
        this.itemView.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedUserViewHolder$onBind$3
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                if (motionEvent.getAction() == 9) {
                    RecentlyInteractedUserViewHolder.this.profileUserNameTextView.setSelected(true);
                    RecentlyInteractedUserViewHolder.this.interactionContextTextView.setSelected(true);
                } else if (motionEvent.getAction() == 10) {
                    RecentlyInteractedUserViewHolder.this.profileUserNameTextView.setSelected(false);
                    RecentlyInteractedUserViewHolder.this.interactionContextTextView.setSelected(false);
                    return false;
                }
                return false;
            }
        });
    }
}
