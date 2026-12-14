package com.oculus.ocui;

import X.AbstractC06960gs;
import X.AnonymousClass000;
import X.C01860Id;
import X.C06910gm;
import X.C06920gn;
import X.C08270kQ;
import X.C0h0;
import android.content.Context;
import android.graphics.Outline;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import com.oculus.fitnesstracker.R;
import java.util.List;

/* loaded from: classes2.dex */
public class OCFacepileContentAdapter extends C0h0 {
    public static final int OVERFLOW_CIRCLE_POSITION = 0;
    public Context mContext;
    public List mProfilePhotoUrls;

    public class OCFacepileOverflowViewHolder extends AbstractC06960gs {
        public OCTextView mOverflowCircleTextView;

        public OCFacepileOverflowViewHolder(View view) {
            super(view);
            View findViewById = view.findViewById(R.id.overflow_circle);
            C01860Id.A03(findViewById, "View @id/overflow_circle should be present");
            this.mOverflowCircleTextView = (OCTextView) findViewById;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void initializeOverflowCircle() {
            OCTextView oCTextView = this.mOverflowCircleTextView;
            OCFacepileContentAdapter oCFacepileContentAdapter = OCFacepileContentAdapter.this;
            oCTextView.setText(oCFacepileContentAdapter.mContext.getString(R.string.ocfacepile_overflow_count, AnonymousClass000.A1b(oCFacepileContentAdapter.mProfilePhotoUrls.size() - OCFacepile.MAX_PROFILE_IMAGES)));
        }
    }

    public class OCFacepilePhotoViewHolder extends AbstractC06960gs {
        public ImageView profile;

        /* renamed from: com.oculus.ocui.OCFacepileContentAdapter$OCFacepilePhotoViewHolder$1, reason: invalid class name */
        public class AnonymousClass1 extends ViewOutlineProvider {
            public AnonymousClass1() {
            }

            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getWidth(), view.getWidth() >> 1);
            }
        }

        public OCFacepilePhotoViewHolder(View view) {
            super(view);
            TypedValue A0H = C06920gn.A0H();
            View findViewById = view.findViewById(R.id.profile);
            C01860Id.A03(findViewById, "View @id/profile should be present");
            this.profile = (ImageView) findViewById;
            Drawable drawable = OCFacepileContentAdapter.this.mContext.getDrawable(R.drawable.oc_icon_profile_circle_filled_48);
            OCFacepileContentAdapter.this.mContext.getTheme().resolveAttribute(R.attr.ocPrimaryIcon, A0H, true);
            if (drawable != null) {
                drawable.setTint(A0H.data);
            }
            this.profile.setImageDrawable(drawable);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void fetchProfilePhoto(int i) {
            if (TextUtils.isEmpty(C06910gm.A0q(OCFacepileContentAdapter.this.mProfilePhotoUrls, i))) {
                return;
            }
            OCFacepileContentAdapter.this.mContext.getResources().getDimensionPixelSize(R.dimen.ocbutton_height);
            C08270kQ.A00();
            throw null;
        }
    }

    @Override // X.C0h0
    public AbstractC06960gs onCreateViewHolder(ViewGroup viewGroup, int i) {
        LayoutInflater from = LayoutInflater.from(this.mContext);
        return i == 0 ? new OCFacepileOverflowViewHolder(from.inflate(R.layout.ocfacepile_overflow_circle, viewGroup, false)) : new OCFacepilePhotoViewHolder(from.inflate(R.layout.ocfacepile_profile, viewGroup, false));
    }

    @Override // X.C0h0
    public int getItemCount() {
        int size = this.mProfilePhotoUrls.size();
        int i = OCFacepile.MAX_PROFILE_IMAGES;
        return size > i ? i + 1 : this.mProfilePhotoUrls.size();
    }

    public boolean hasOverflowCircle() {
        return this.mProfilePhotoUrls.size() > OCFacepile.MAX_PROFILE_IMAGES;
    }

    @Override // X.C0h0
    public void onBindViewHolder(AbstractC06960gs abstractC06960gs, int i) {
        if (abstractC06960gs.mItemViewType == 0) {
            ((OCFacepileOverflowViewHolder) abstractC06960gs).initializeOverflowCircle();
        } else {
            ((OCFacepilePhotoViewHolder) abstractC06960gs).fetchProfilePhoto(i);
        }
    }

    public void setProfileUrls(List list) {
        this.mProfilePhotoUrls = list;
        notifyDataSetChanged();
    }

    public OCFacepileContentAdapter(Context context, List list) {
        this.mContext = context;
        this.mProfilePhotoUrls = list;
        setHasStableIds(true);
    }

    @Override // X.C0h0
    public int getItemViewType(int i) {
        return (hasOverflowCircle() && i == 0) ? 0 : 1;
    }
}
