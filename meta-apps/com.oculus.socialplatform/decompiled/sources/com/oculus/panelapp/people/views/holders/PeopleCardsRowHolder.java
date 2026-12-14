package com.oculus.panelapp.people.views.holders;

import android.content.Context;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleHorizontalUsersViewBinding;
import com.oculus.panelapp.people.views.PeopleActionAdapter;
import com.oculus.panelapp.people.views.PeopleCardsRowAdapterItem;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleCardsRowHolder extends C4Y1 {
    public PeopleActionAdapter mAdapter;

    public PeopleCardsRowHolder(PeopleTabletPeopleHorizontalUsersViewBinding peopleTabletPeopleHorizontalUsersViewBinding, Context context, PeopleTabletPanelApp peopleTabletPanelApp) {
        super(peopleTabletPeopleHorizontalUsersViewBinding.horizontalRecycler);
        peopleTabletPeopleHorizontalUsersViewBinding.horizontalRecycler.setLayoutManager(new LinearLayoutManager(context, 0, false));
        peopleTabletPeopleHorizontalUsersViewBinding.horizontalRecycler.mHasFixedSize = true;
        PeopleActionAdapter peopleActionAdapter = new PeopleActionAdapter(peopleTabletPanelApp);
        this.mAdapter = peopleActionAdapter;
        peopleTabletPeopleHorizontalUsersViewBinding.horizontalRecycler.setAdapter(peopleActionAdapter);
    }

    public void bindData(PeopleCardsRowAdapterItem peopleCardsRowAdapterItem) {
        this.mAdapter.setData(peopleCardsRowAdapterItem.items);
    }
}
