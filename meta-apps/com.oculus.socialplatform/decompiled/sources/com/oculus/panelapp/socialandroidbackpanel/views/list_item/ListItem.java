package com.oculus.panelapp.socialandroidbackpanel.views.list_item;

import android.content.Context;
import android.graphics.Outline;
import android.graphics.drawable.Animatable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewOutlineProvider;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.BindingAdapter;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ListItemBinding;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.tablet.utils.ViewBindingUtil;
import java.util.function.Predicate;
import kotlin.C14072x3;
import kotlin.C3xZ;
import kotlin.InterfaceC13752w7;

/* loaded from: classes2.dex */
public class ListItem extends ConstraintLayout {
    public ListItemBinding mBinding;
    public C14072x3<InterfaceC13752w7> mImageListener;
    public ListItemViewModel mViewModel;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItem$2, reason: invalid class name */
    public class AnonymousClass2 extends C14072x3<InterfaceC13752w7> {
        public AnonymousClass2() {
        }

        @Override // kotlin.C14072x3, kotlin.InterfaceC14062x2
        public void onFinalImageSet(String str, InterfaceC13752w7 interfaceC13752w7, Animatable animatable) {
            ListItem.this.applyImageVisibility();
            ListItem listItem = ListItem.this;
            ListItemViewModel listItemViewModel = listItem.mViewModel;
            if (listItemViewModel.mHasSingleImage || listItemViewModel.mHasMultiImage) {
                listItem.mBinding.listItemLeftSingleIcon.setVisibility(4);
                ListItem.this.mBinding.listItemLeftSingleIconContainer.setVisibility(4);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void applyImageVisibility() {
        ViewBindingUtil.setViewVisibility(this.mBinding.listItemRightGlyph, 4, this.mViewModel.mHasGlyph);
        ViewBindingUtil.setViewVisibility(this.mBinding.listItemLeftSingleIcon, 4, this.mViewModel.mHasIcon);
        ViewBindingUtil.setViewVisibility(this.mBinding.listItemLeftSingleIconContainer, 4, this.mViewModel.mHasIcon);
        ViewBindingUtil.setViewVisibility(this.mBinding.listItemLeftSingleImage, 4, this.mViewModel.mHasSingleImage);
        ViewBindingUtil.setViewVisibility(this.mBinding.listItemLeftMultiImage1Outline, 4, this.mViewModel.mHasMultiImage);
        ViewBindingUtil.setViewVisibility(this.mBinding.listItemLeftMultiImage1, 4, this.mViewModel.mHasMultiImage);
        ViewBindingUtil.setViewVisibility(this.mBinding.listItemLeftMultiImage2, 4, this.mViewModel.mHasMultiImage);
        ViewBindingUtil.toggleViewGone(this.mBinding.listItemSubtitleIconSpacer, this.mViewModel.mHasSubtitleIcon);
        ViewBindingUtil.toggleViewGone(this.mBinding.listItemSubtitleIcon, this.mViewModel.mHasSubtitleIcon);
        ViewBindingUtil.toggleViewGone(this.mBinding.listItemAltSubtitleIcon, this.mViewModel.mHasAltSubtitleIcon);
    }

    @BindingAdapter({"alt_subtitle"})
    public static void setAltSubtitle(ListItem listItem, String str) {
        listItem.mViewModel.setAltSubtitle(str);
        listItem.mBinding.listItemAltSubtitle.setText(str);
        ViewBindingUtil.toggleViewGone(listItem.mBinding.listItemAltSubtitle, ViewBindingUtil.NOT_NULL_OR_EMPTY.test(str));
    }

    @BindingAdapter({"alt_subtitle_icon"})
    public static void setAltSubtitleIcon(ListItem listItem, int i) {
        listItem.mViewModel.setAltSubtitleIcon(i);
        listItem.loadImages();
    }

    @BindingAdapter({DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY})
    public static void setImage(ListItem listItem, int i) {
        listItem.mViewModel.setImageResourceId(i);
        listItem.loadImages();
    }

    @BindingAdapter({"image_url"})
    public static void setImageUrl(ListItem listItem, String str) {
        listItem.mViewModel.setImageUrl(str);
        listItem.loadImages();
    }

    @BindingAdapter({"image_url2"})
    public static void setImageUrl2(ListItem listItem, String str) {
        listItem.mViewModel.setImageUrl2(str);
        listItem.loadImages();
    }

    @BindingAdapter({"subtitle"})
    public static void setSubtitle(ListItem listItem, String str) {
        listItem.mViewModel.setSubtitle(str);
        listItem.mBinding.listItemSubtitle.setText(str);
        ViewBindingUtil.toggleViewGone(listItem.mBinding.listItemSubtitle, ViewBindingUtil.NOT_NULL_OR_EMPTY.test(str));
    }

    @BindingAdapter({"subtitle_icon"})
    public static void setSubtitleIcon(ListItem listItem, int i) {
        listItem.mViewModel.setSubtitleIcon(i);
        listItem.loadImages();
    }

    @BindingAdapter({"title"})
    public static void setTitle(ListItem listItem, String str) {
        listItem.mViewModel.setTitle(str);
        listItem.mBinding.listItemTitle.setText(str);
        ViewBindingUtil.toggleViewGone(listItem.mBinding.listItemTitle, ViewBindingUtil.NOT_NULL_OR_EMPTY.test(str));
    }

    private void setupBinding(Context context) {
        ListItemBinding listItemBinding = (ListItemBinding) C3xZ.A00((LayoutInflater) context.getSystemService("layout_inflater"), this, R.layout.list_item, true);
        this.mBinding = listItemBinding;
        OCTextView oCTextView = listItemBinding.listItemTitle;
        Predicate<String> predicate = ViewBindingUtil.NOT_NULL_OR_EMPTY;
        ViewBindingUtil.setViewVisibility(oCTextView, 4, predicate.test(this.mViewModel.mTitle));
        ViewBindingUtil.toggleViewGone(this.mBinding.listItemSubtitle, predicate.test(this.mViewModel.mSubtitle));
        ViewBindingUtil.toggleViewGone(this.mBinding.listItemAltSubtitle, predicate.test(this.mViewModel.mAltSubtitle));
        this.mBinding.listItemTitle.setText(this.mViewModel.mTitle);
        this.mBinding.listItemSubtitle.setText(this.mViewModel.mSubtitle);
        this.mBinding.listItemAltSubtitle.setText(this.mViewModel.mAltSubtitle);
        int i = this.mViewModel.mAltTextColor;
        if (i != -1) {
            this.mBinding.listItemAltSubtitle.setTextColor(i);
        }
        ViewOutlineProvider viewOutlineProvider = new ViewOutlineProvider() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItem.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), view.getWidth() >> 1);
            }
        };
        this.mImageListener = new AnonymousClass2();
        this.mBinding.listItemLeftMultiImage1.setOutlineProvider(viewOutlineProvider);
        this.mBinding.listItemLeftMultiImage1.setClipToOutline(true);
        this.mBinding.listItemLeftMultiImage2.setOutlineProvider(viewOutlineProvider);
        this.mBinding.listItemLeftMultiImage2.setClipToOutline(true);
        this.mBinding.listItemLeftSingleImage.setOutlineProvider(viewOutlineProvider);
        this.mBinding.listItemLeftSingleImage.setClipToOutline(true);
    }

    @VisibleForTesting
    public C14072x3<InterfaceC13752w7> buildImageListener() {
        return new AnonymousClass2();
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mBinding.listItemButton.setVisibility(0);
        this.mBinding.listItemButton.mEventHandler = oCEventHandler;
    }

    public ListItem(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mViewModel = ListItemViewModel.fromTypedArray(context, attributeSet);
        setupBinding(context);
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:22:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r0v11, types: [REQUEST, X.2th] */
    /* JADX WARN: Type inference failed for: r0v16, types: [REQUEST, X.2th] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void loadImages() {
        /*
            r4 = this;
            r4.applyImageVisibility()
            com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItemViewModel r2 = r4.mViewModel
            boolean r0 = r2.mHasIcon
            if (r0 == 0) goto L12
            com.oculus.panelapp.socialandroidbackpanel.databinding.ListItemBinding r0 = r4.mBinding
            X.2wf r1 = r0.listItemLeftSingleIcon
            int r0 = r2.mImageResourceId
            r1.setActualImageResource(r0)
        L12:
            com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItemViewModel r2 = r4.mViewModel
            boolean r0 = r2.mHasSubtitleIcon
            if (r0 == 0) goto L21
            com.oculus.panelapp.socialandroidbackpanel.databinding.ListItemBinding r0 = r4.mBinding
            X.2wf r1 = r0.listItemSubtitleIcon
            int r0 = r2.mSubtitleIcon
            r1.setActualImageResource(r0)
        L21:
            com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItemViewModel r1 = r4.mViewModel
            boolean r0 = r1.mHasAltSubtitleIcon
            if (r0 == 0) goto L3e
            int r1 = r1.mAltTextColor
            r0 = -1
            if (r1 == r0) goto L33
            com.oculus.panelapp.socialandroidbackpanel.databinding.ListItemBinding r0 = r4.mBinding
            X.2wf r0 = r0.listItemAltSubtitleIcon
            r0.setColorFilter(r1)
        L33:
            com.oculus.panelapp.socialandroidbackpanel.databinding.ListItemBinding r0 = r4.mBinding
            X.2wf r1 = r0.listItemAltSubtitleIcon
            com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItemViewModel r0 = r4.mViewModel
            int r0 = r0.mAltSubtitleIcon
            r1.setActualImageResource(r0)
        L3e:
            com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItemViewModel r3 = r4.mViewModel
            boolean r0 = r3.mHasMultiImage
            if (r0 == 0) goto L8c
            com.oculus.panelapp.socialandroidbackpanel.databinding.ListItemBinding r0 = r4.mBinding
            X.2wf r2 = r0.listItemLeftMultiImage1
            X.2vo r1 = kotlin.C10482ji.A00()
            java.lang.String r0 = r3.mImageUrl
            X.2th r0 = kotlin.C12842th.A00(r0)
            r1.A03 = r0
            X.2x3<X.2w7> r0 = r4.mImageListener
            r1.A00 = r0
            X.2wB r0 = r1.A00()
            r2.setController(r0)
            com.oculus.panelapp.socialandroidbackpanel.databinding.ListItemBinding r0 = r4.mBinding
            X.2wf r2 = r0.listItemLeftMultiImage2
            X.2vo r1 = kotlin.C10482ji.A00()
            com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItemViewModel r0 = r4.mViewModel
            java.lang.String r0 = r0.mImageUrl2
        L6b:
            X.2th r0 = kotlin.C12842th.A00(r0)
            r1.A03 = r0
            X.2x3<X.2w7> r0 = r4.mImageListener
            r1.A00 = r0
            X.2wB r0 = r1.A00()
            r2.setController(r0)
        L7c:
            com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItemViewModel r2 = r4.mViewModel
            boolean r0 = r2.mHasGlyph
            if (r0 == 0) goto L8b
            com.oculus.panelapp.socialandroidbackpanel.databinding.ListItemBinding r0 = r4.mBinding
            X.2wf r1 = r0.listItemRightGlyph
            int r0 = r2.mGlyphResourceId
            r1.setActualImageResource(r0)
        L8b:
            return
        L8c:
            boolean r0 = r3.mHasSingleImage
            if (r0 == 0) goto L7c
            com.oculus.panelapp.socialandroidbackpanel.databinding.ListItemBinding r0 = r4.mBinding
            X.2wf r2 = r0.listItemLeftSingleImage
            X.2vo r1 = kotlin.C10482ji.A00()
            java.lang.String r0 = r3.mImageUrl
            goto L6b
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItem.loadImages():void");
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        loadImages();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        super.onDetachedFromWindow();
    }
}
