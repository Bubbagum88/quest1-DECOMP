package com.oculus.panelapp.socialandroidbackpanel.views.destination_selector;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Bindable;
import com.bumptech.glide.load.resource.bitmap.CenterCrop;
import com.bumptech.glide.load.resource.bitmap.RoundedCorners;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationsListItemBinding;
import com.oculus.socialplatform.R;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C06250uk;
import kotlin.C1Gc;
import kotlin.C3xn;
import kotlin.C4Jy;
import kotlin.C4Y1;
import kotlin.ComponentCallbacks2C01670Ho;
import kotlin.ComponentCallbacks2C06230ui;

/* loaded from: classes2.dex */
public class DestinationsListAdapter extends C4Jy<ListItemViewHolder> {
    public static final String TAG = LoggingUtil.tag(DestinationsListAdapter.class);
    public ListCallback mCallback;
    public final Context mContext;
    public ImageHandler mImageHandler;
    public List<ListItem> mList;
    public final SocialAndroidBackPanelApp mPanelApp;
    public Long mSelectedItemId;

    public static class ImageHandler {
        public final Context mContext;
        public final C06250uk<Bitmap> mGlideFetcher;
        public final ComponentCallbacks2C06230ui mGlideManager;

        public void loadImageToView(String str, ImageView imageView) {
            if (str == null) {
                imageView.setImageResource(R.drawable.social_create_vr_invite_image_placeholder);
                return;
            }
            int dimension = (int) this.mContext.getResources().getDimension(R.dimen.abc_button_padding_horizontal_material);
            C06250uk<Bitmap> c06250uk = this.mGlideFetcher;
            c06250uk.load(str);
            ((C06250uk) c06250uk.skipMemoryCache(true).transform(new CenterCrop(), new RoundedCorners(dimension)).placeholder(R.drawable.social_create_vr_invite_image_placeholder)).into(imageView);
        }

        public ImageHandler(Context context) {
            this.mContext = context;
            ComponentCallbacks2C06230ui A02 = ComponentCallbacks2C01670Ho.A02(context);
            this.mGlideManager = A02;
            C06250uk<Bitmap> asBitmap = A02.asBitmap();
            asBitmap.autoClone();
            this.mGlideFetcher = asBitmap;
        }
    }

    public static abstract class ListCallback {
        public void onItemHovered(MotionEvent motionEvent) {
        }

        public void onItemSelected(ListItem listItem, ListItemViewHolder listItemViewHolder) {
        }
    }

    public static class ListItem extends C3xn {
        public String mIconUri;
        public String mId;
        public String mSubtitle;
        public String mTitle;
        public boolean mAlwaysShowRightGlyph = false;
        public boolean mShowRightGlyph = false;
        public Drawable mRightGlyph = null;

        public String getId() {
            return this.mId;
        }

        @Bindable
        public Drawable getRightGlyph() {
            if (this.mAlwaysShowRightGlyph || this.mShowRightGlyph) {
                return this.mRightGlyph;
            }
            return null;
        }

        @Bindable
        public int getRightGlyphVisibility() {
            return C1Gc.A00(this.mShowRightGlyph ? 1 : 0);
        }

        @Bindable
        public String getSubtitle() {
            return this.mSubtitle;
        }

        @Bindable
        public int getSubtitleVisibility() {
            String str = this.mSubtitle;
            return (str == null || str.length() == 0) ? 8 : 0;
        }

        @Bindable
        public String getTitle() {
            return this.mTitle;
        }

        public void setRightGlyph(Drawable drawable, boolean z) {
            this.mRightGlyph = drawable;
            this.mAlwaysShowRightGlyph = z;
            notifyPropertyChanged(BR.rightGlyph);
        }

        public void setShowRightGlyph(boolean z) {
            this.mShowRightGlyph = z;
            notifyPropertyChanged(BR.rightGlyph);
        }

        public ListItem(String str, String str2, String str3, String str4) {
            this.mId = str;
            this.mTitle = str2;
            this.mSubtitle = str3;
            this.mIconUri = str4;
        }

        public ListItem() {
        }
    }

    public class ListItemViewHolder extends C4Y1 implements View.OnClickListener, View.OnHoverListener {
        public final DestinationsListItemBinding mBinding;
        public ListItem mListItem;

        public ListItemViewHolder(DestinationsListItemBinding destinationsListItemBinding) {
            super(destinationsListItemBinding.mRoot);
            this.mListItem = null;
            this.mBinding = destinationsListItemBinding;
            OCButton oCButton = destinationsListItemBinding.listItemButton;
            oCButton.mEventHandler = DestinationsListAdapter.this.mPanelApp;
            oCButton.mOnClickListener = this;
            oCButton.mOnHoverListener = this;
        }

        public boolean isSelected() {
            return this.mBinding.listItemButton.isSelected();
        }

        @Override // android.view.View.OnClickListener
        public void onClick(View view) {
            DestinationsListAdapter.this.onItemClicked(this);
        }

        public void setIconUri(String str) {
            DestinationsListAdapter.this.mImageHandler.loadImageToView(str, this.mBinding.leftIcon);
        }

        public void setListItem(ListItem listItem) {
            this.mListItem = listItem;
            this.mBinding.setViewModel(listItem);
            setIconUri(listItem.mIconUri);
        }

        public void setSelected(boolean z) {
            this.mBinding.listItemButton.setSelected(z);
            this.mListItem.setShowRightGlyph(z);
        }

        public void unsetIcon() {
            DestinationsListAdapter.this.mImageHandler.mGlideManager.clear(this.mBinding.leftIcon);
        }

        @Override // android.view.View.OnHoverListener
        public boolean onHover(View view, MotionEvent motionEvent) {
            return false;
        }
    }

    public void deselectListItemsFromViewHolder(ListItemViewHolder listItemViewHolder) {
        this.mSelectedItemId = null;
        listItemViewHolder.setSelected(false);
    }

    private void onItemHovered(MotionEvent motionEvent) {
    }

    public ListCallback getCallback() {
        return this.mCallback;
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mList.size();
    }

    @Override // kotlin.C4Jy
    public long getItemId(int i) {
        return this.mList.get(i).mId.hashCode();
    }

    public List<ListItem> getListItems() {
        return this.mList;
    }

    @VisibleForTesting
    public Long getSelectedItemId() {
        return this.mSelectedItemId;
    }

    public void initialize(Context context) {
        this.mImageHandler = new ImageHandler(context);
        setHasStableIds(true);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0017, code lost:
    
        if (r4 != r2) goto L6;
     */
    @Override // kotlin.C4Jy
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onBindViewHolder(com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter.ListItemViewHolder r8, int r9) {
        /*
            r7 = this;
            java.util.List<com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter$ListItem> r0 = r7.mList
            java.lang.Object r6 = r0.get(r9)
            com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter$ListItem r6 = (com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter.ListItem) r6
            java.lang.Long r0 = r7.mSelectedItemId
            if (r0 == 0) goto L19
            long r4 = r7.getItemId(r9)
            long r2 = r0.longValue()
            int r1 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            r0 = 1
            if (r1 == 0) goto L1a
        L19:
            r0 = 0
        L1a:
            r8.setListItem(r6)
            r8.setSelected(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter.onBindViewHolder(com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter$ListItemViewHolder, int):void");
    }

    @Override // kotlin.C4Jy
    public /* bridge */ /* synthetic */ void onViewRecycled(ListItemViewHolder listItemViewHolder) {
        listItemViewHolder.unsetIcon();
    }

    public void setCallback(ListCallback listCallback) {
        this.mCallback = listCallback;
    }

    public void setListItems(List<ListItem> list) {
        this.mList.clear();
        this.mList.addAll(list);
        notifyDataSetChanged();
    }

    public void setSelectedItemId(Long l) {
        this.mSelectedItemId = l;
        notifyDataSetChanged();
    }

    public DestinationsListAdapter(Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp, ListCallback listCallback) {
        this.mList = AnonymousClass001.A0m();
        this.mSelectedItemId = null;
        this.mContext = context;
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mCallback = listCallback;
        initialize(context);
    }

    public static /* synthetic */ void access$600(DestinationsListAdapter destinationsListAdapter, MotionEvent motionEvent) {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onItemClicked(ListItemViewHolder listItemViewHolder) {
        int bindingAdapterPosition = listItemViewHolder.getBindingAdapterPosition();
        if (bindingAdapterPosition < 0 || bindingAdapterPosition >= this.mList.size()) {
            return;
        }
        setSelectedItemId(Long.valueOf(listItemViewHolder.mItemId));
        this.mCallback.onItemSelected(this.mList.get(bindingAdapterPosition), listItemViewHolder);
    }

    @Override // kotlin.C4Jy
    public ListItemViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new ListItemViewHolder(DestinationsListItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false));
    }

    public void refreshData() {
        notifyDataSetChanged();
    }

    @VisibleForTesting
    public DestinationsListAdapter() {
        this.mList = AnonymousClass001.A0m();
        this.mSelectedItemId = null;
        this.mContext = null;
        this.mPanelApp = null;
        this.mCallback = null;
    }

    /* renamed from: onViewRecycled, reason: avoid collision after fix types in other method */
    public void onViewRecycled2(ListItemViewHolder listItemViewHolder) {
        listItemViewHolder.unsetIcon();
    }
}
