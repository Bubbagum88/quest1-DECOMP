package com.oculus.panelapp.androiddialog.dialogs.custom;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.androiddialog.databinding.CustomDialogRowBinding;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.systemdialog.DialogListType;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class ListAdapter extends RecyclerView.Adapter<ListViewHolder> {
    private final AssetLoader mAssetLoader;
    private final Context mContext;
    private List<DialogListItem> mDialogListItems;
    private DialogListType mDialogListType;

    @Nullable
    private Runnable mOnListSelectionChanged;
    private Set<String> mSelectedListItems;
    private boolean mUserHasSelectedAnItem = false;

    ListAdapter(Context context, AssetLoader assetLoader, List<DialogListItem> list, DialogListType dialogListType) {
        this.mContext = context;
        this.mAssetLoader = assetLoader;
        this.mDialogListItems = list;
        this.mDialogListType = dialogListType;
        this.mSelectedListItems = initSelectedItems(list, dialogListType);
        notifyDataSetChanged();
    }

    void updateListData(List<DialogListItem> list, DialogListType dialogListType) {
        if (list.size() == this.mDialogListItems.size()) {
            int i = 0;
            while (true) {
                if (i >= list.size()) {
                    break;
                }
                if (!list.get(i).getId().equals(this.mDialogListItems.get(i).getId())) {
                    this.mUserHasSelectedAnItem = false;
                    break;
                }
                i++;
            }
        } else {
            this.mUserHasSelectedAnItem = false;
        }
        this.mDialogListItems = list;
        this.mDialogListType = dialogListType;
        if (dialogListType == DialogListType.NO_SELECT || !this.mUserHasSelectedAnItem) {
            this.mSelectedListItems = initSelectedItems(list, dialogListType);
        }
        notifyDataSetChanged();
    }

    void setOnListSelectionChanged(@Nullable Runnable runnable) {
        this.mOnListSelectionChanged = runnable;
    }

    Set<String> getSelectedListItems() {
        return this.mSelectedListItems;
    }

    /* renamed from: com.oculus.panelapp.androiddialog.dialogs.custom.ListAdapter$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$systemdialog$DialogListType = new int[DialogListType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$systemdialog$DialogListType[DialogListType.NO_SELECT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$systemdialog$DialogListType[DialogListType.SINGLE_SELECT.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$systemdialog$DialogListType[DialogListType.RADIO.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$systemdialog$DialogListType[DialogListType.MULTI_SELECT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    private static Set<String> initSelectedItems(List<DialogListItem> list, DialogListType dialogListType) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$systemdialog$DialogListType[dialogListType.ordinal()];
        if (i == 1) {
            return new HashSet();
        }
        if (i == 2 || i == 3) {
            for (DialogListItem dialogListItem : list) {
                if (dialogListItem.getPreselected()) {
                    HashSet hashSet = new HashSet();
                    hashSet.add(dialogListItem.getId());
                    return hashSet;
                }
            }
            return new HashSet();
        }
        if (i == 4) {
            HashSet hashSet2 = new HashSet();
            for (DialogListItem dialogListItem2 : list) {
                if (dialogListItem2.getPreselected()) {
                    hashSet2.add(dialogListItem2.getId());
                }
            }
            return hashSet2;
        }
        return new HashSet();
    }

    private static void onItemClicked(Set<String> set, DialogListItem dialogListItem, DialogListType dialogListType) {
        String id = dialogListItem.getId();
        boolean zContains = set.contains(id);
        int i = AnonymousClass1.$SwitchMap$com$oculus$systemdialog$DialogListType[dialogListType.ordinal()];
        if (i != 1) {
            if (i == 2 || i == 3) {
                if (dialogListType == DialogListType.SINGLE_SELECT || !zContains) {
                    set.clear();
                }
                if (zContains) {
                    return;
                }
                set.add(id);
                return;
            }
            if (i != 4) {
                return;
            }
            if (zContains) {
                set.remove(id);
            } else {
                set.add(id);
            }
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    @NonNull
    public ListViewHolder onCreateViewHolder(@NonNull ViewGroup viewGroup, int i) {
        return new ListViewHolder(CustomDialogRowBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false), this.mDialogListType);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(@NonNull ListViewHolder listViewHolder, int i) {
        final DialogListItem dialogListItem = this.mDialogListItems.get(i);
        listViewHolder.setItem(this.mDialogListType != DialogListType.NO_SELECT, dialogListItem, this.mSelectedListItems.contains(dialogListItem.getId()), new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.custom.-$$Lambda$ListAdapter$BknbTL3I-vSHsI7cxuac9mArN3g
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onBindViewHolder$0$ListAdapter(dialogListItem);
            }
        }, this.mDialogListType == DialogListType.MULTI_SELECT || this.mDialogListType == DialogListType.RADIO || dialogListItem.showCheckOnSelect(), this.mAssetLoader);
    }

    public /* synthetic */ void lambda$onBindViewHolder$0$ListAdapter(DialogListItem dialogListItem) {
        if (this.mDialogListType != DialogListType.NO_SELECT) {
            this.mUserHasSelectedAnItem = true;
            onItemClicked(this.mSelectedListItems, dialogListItem, this.mDialogListType);
            Runnable runnable = this.mOnListSelectionChanged;
            if (runnable != null) {
                runnable.run();
            }
            notifyDataSetChanged();
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.mDialogListItems.size();
    }
}
