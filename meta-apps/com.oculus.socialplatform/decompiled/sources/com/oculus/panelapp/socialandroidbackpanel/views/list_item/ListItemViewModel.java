package com.oculus.panelapp.socialandroidbackpanel.views.list_item;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import com.oculus.panelapp.socialandroidbackpanel.R;

/* loaded from: classes2.dex */
public class ListItemViewModel {
    public String mAltSubtitle;
    public int mAltSubtitleIcon;
    public int mAltTextColor;
    public int mGlyphResourceId;
    public boolean mHasAltSubtitleIcon;
    public boolean mHasGlyph;
    public boolean mHasIcon;
    public boolean mHasMultiImage;
    public boolean mHasSingleImage;
    public boolean mHasSubtitleIcon;
    public int mImageResourceId;
    public String mImageUrl;
    public String mImageUrl2;
    public String mSubtitle;
    public int mSubtitleIcon;
    public String mTitle;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0058, code lost:
    
        if (r4.test(r5.mSubtitle) == false) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x003e, code lost:
    
        if (com.oculus.tablet.utils.ViewBindingUtil.NULL_OR_EMPTY.test(r5.mImageUrl2) == false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void calculate() {
        /*
            r5 = this;
            java.util.function.Predicate<java.lang.Integer> r1 = com.oculus.tablet.utils.ViewBindingUtil.NON_NEGATIVE
            int r0 = r5.mGlyphResourceId
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            boolean r0 = r1.test(r0)
            r5.mHasGlyph = r0
            int r0 = r5.mImageResourceId
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            boolean r0 = r1.test(r0)
            r5.mHasIcon = r0
            java.util.function.Predicate<java.lang.String> r4 = com.oculus.tablet.utils.ViewBindingUtil.NOT_NULL_OR_EMPTY
            java.lang.String r1 = r5.mImageUrl
            r3 = 0
            java.lang.String r0 = r5.mImageUrl2
            java.lang.String[] r0 = new java.lang.String[]{r1, r0}
            boolean r0 = com.oculus.tablet.utils.ViewBindingUtil.all(r4, r0)
            r5.mHasMultiImage = r0
            if (r0 != 0) goto L40
            java.lang.String r0 = r5.mImageUrl
            boolean r0 = r4.test(r0)
            if (r0 == 0) goto L40
            java.util.function.Predicate<java.lang.String> r1 = com.oculus.tablet.utils.ViewBindingUtil.NULL_OR_EMPTY
            java.lang.String r0 = r5.mImageUrl2
            boolean r1 = r1.test(r0)
            r0 = 1
            if (r1 != 0) goto L41
        L40:
            r0 = 0
        L41:
            r5.mHasSingleImage = r0
            java.util.function.Predicate<java.lang.Integer> r2 = com.oculus.tablet.utils.ViewBindingUtil.NON_NEGATIVE
            int r0 = r5.mSubtitleIcon
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            boolean r0 = r2.test(r0)
            if (r0 == 0) goto L5a
            java.lang.String r0 = r5.mSubtitle
            boolean r1 = r4.test(r0)
            r0 = 1
            if (r1 != 0) goto L5b
        L5a:
            r0 = 0
        L5b:
            r5.mHasSubtitleIcon = r0
            if (r0 == 0) goto L74
            int r0 = r5.mAltSubtitleIcon
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            boolean r0 = r2.test(r0)
            if (r0 == 0) goto L74
            java.lang.String r0 = r5.mAltSubtitle
            boolean r0 = r4.test(r0)
            if (r0 == 0) goto L74
            r3 = 1
        L74:
            r5.mHasAltSubtitleIcon = r3
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.views.list_item.ListItemViewModel.calculate():void");
    }

    public String getAltSubtitle() {
        return this.mAltSubtitle;
    }

    public int getAltSubtitleIcon() {
        return this.mAltSubtitleIcon;
    }

    public int getAltTextColor() {
        return this.mAltTextColor;
    }

    public int getGlyphResourceId() {
        return this.mGlyphResourceId;
    }

    public int getImageResourceId() {
        return this.mImageResourceId;
    }

    public String getImageUrl() {
        return this.mImageUrl;
    }

    public String getImageUrl2() {
        return this.mImageUrl2;
    }

    public String getSubtitle() {
        return this.mSubtitle;
    }

    public int getSubtitleIcon() {
        return this.mSubtitleIcon;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public boolean hasAltSubtitleIcon() {
        return this.mHasAltSubtitleIcon;
    }

    public boolean hasGlyph() {
        return this.mHasGlyph;
    }

    public boolean hasIcon() {
        return this.mHasIcon;
    }

    public boolean hasMultiImage() {
        return this.mHasMultiImage;
    }

    public boolean hasSingleImage() {
        return this.mHasSingleImage;
    }

    public boolean hasSubtitleIcon() {
        return this.mHasSubtitleIcon;
    }

    public void setAltSubtitle(String str) {
        this.mAltSubtitle = str;
        calculate();
    }

    public void setAltSubtitleIcon(int i) {
        this.mAltSubtitleIcon = i;
        calculate();
    }

    public void setImageResourceId(int i) {
        this.mImageResourceId = i;
        calculate();
    }

    public void setImageUrl(String str) {
        this.mImageUrl = str;
        calculate();
    }

    public void setImageUrl2(String str) {
        this.mImageUrl2 = str;
        calculate();
    }

    public void setSubtitle(String str) {
        this.mSubtitle = str;
        calculate();
    }

    public void setSubtitleIcon(int i) {
        this.mSubtitleIcon = i;
        calculate();
    }

    public void setTitle(String str) {
        this.mTitle = str;
        calculate();
    }

    public static ListItemViewModel fromTypedArray(Context context, AttributeSet attributeSet) {
        TypedArray obtainStyledAttributes = context.getTheme().obtainStyledAttributes(attributeSet, R.styleable.ListItem, 0, 0);
        ListItemViewModel listItemViewModel = new ListItemViewModel();
        try {
            listItemViewModel.mImageUrl = obtainStyledAttributes.getString(5);
            listItemViewModel.mImageUrl2 = obtainStyledAttributes.getString(6);
            listItemViewModel.mImageResourceId = obtainStyledAttributes.getResourceId(4, -1);
            listItemViewModel.mTitle = obtainStyledAttributes.getString(9);
            listItemViewModel.mSubtitleIcon = obtainStyledAttributes.getResourceId(7, -1);
            listItemViewModel.mSubtitle = obtainStyledAttributes.getString(8);
            listItemViewModel.mAltSubtitleIcon = obtainStyledAttributes.getResourceId(1, -1);
            listItemViewModel.mAltSubtitle = obtainStyledAttributes.getString(0);
            listItemViewModel.mAltTextColor = obtainStyledAttributes.getColor(2, -1);
            listItemViewModel.mGlyphResourceId = obtainStyledAttributes.getResourceId(3, -1);
            obtainStyledAttributes.recycle();
            listItemViewModel.calculate();
            return listItemViewModel;
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }
}
