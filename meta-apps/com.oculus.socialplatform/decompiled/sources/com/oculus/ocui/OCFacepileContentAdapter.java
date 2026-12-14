package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Outline;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.text.TextUtils;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C02600bf;
import kotlin.C0PC;
import kotlin.C13212ub;
import kotlin.C13492vc;
import kotlin.C13502vd;
import kotlin.C13832wc;
import kotlin.C13842wd;
import kotlin.C13912wl;
import kotlin.C14152xD;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.C2vr;
import kotlin.C2wL;
import kotlin.C2wT;
import kotlin.C4Jy;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCFacepileContentAdapter extends C4Jy<C4Y1> {
    public static final int OVERFLOW_CIRCLE_POSITION = 0;
    public Context mContext;
    public List<String> mProfilePhotoUrls;

    public class OCFacepileOverflowViewHolder extends C4Y1 {
        public OCTextView mOverflowCircleTextView;

        public OCFacepileOverflowViewHolder(View view) {
            super(view);
            View findViewById = view.findViewById(R.id.overflow_circle);
            C02600bf.A01(findViewById, "View @id/overflow_circle should be present");
            this.mOverflowCircleTextView = (OCTextView) findViewById;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void initializeOverflowCircle() {
            OCTextView oCTextView = this.mOverflowCircleTextView;
            OCFacepileContentAdapter oCFacepileContentAdapter = OCFacepileContentAdapter.this;
            oCTextView.setText(oCFacepileContentAdapter.mContext.getString(R.string.ocfacepile_overflow_count, AnonymousClass001.A1a(oCFacepileContentAdapter.mProfilePhotoUrls.size() - OCFacepile.MAX_PROFILE_IMAGES)));
        }
    }

    public class OCFacepilePhotoViewHolder extends C4Y1 {
        public ImageView profile;

        public OCFacepilePhotoViewHolder(View view) {
            super(view);
            TypedValue A0G = C1Ge.A0G();
            View findViewById = view.findViewById(R.id.profile);
            C02600bf.A01(findViewById, "View @id/profile should be present");
            this.profile = (ImageView) findViewById;
            Drawable drawable = OCFacepileContentAdapter.this.mContext.getDrawable(R.drawable.oc_icon_profile_circle_filled_48);
            OCFacepileContentAdapter.this.mContext.getTheme().resolveAttribute(R.attr.ocPrimaryIcon, A0G, true);
            if (drawable != null) {
                drawable.setTint(A0G.data);
            }
            this.profile.setImageDrawable(drawable);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void fetchProfilePhoto(int i) {
            C0PC c13502vd;
            String A0e = AnonymousClass001.A0e(OCFacepileContentAdapter.this.mProfilePhotoUrls, i);
            if (TextUtils.isEmpty(A0e)) {
                return;
            }
            int dimensionPixelSize = OCFacepileContentAdapter.this.mContext.getResources().getDimensionPixelSize(R.dimen.anytime_tablet_common_rectangular_button_height);
            C13492vc A01 = C13912wl.A01();
            Resources resources = OCFacepileContentAdapter.this.mContext.getResources();
            if (A0e == null) {
                c13502vd = new C14152xD();
            } else {
                Uri parse = Uri.parse(A0e);
                C2PO.A0E(parse);
                c13502vd = new C13502vd(parse);
            }
            C13842wd c13842wd = new C13842wd(C13832wc.A0L);
            ((C2wT) c13842wd).A06 = dimensionPixelSize > 0 ? new C13212ub(dimensionPixelSize, dimensionPixelSize) : null;
            C2vr A00 = A01.A00(resources, new C13832wc(c13842wd), c13502vd);
            Context context = OCFacepileContentAdapter.this.mContext;
            ImageView imageView = this.profile;
            C2PO.A0K(imageView, 3);
            C2wL.A00(imageView, A00, null, context);
            this.profile.setScaleType(ImageView.ScaleType.CENTER_CROP);
            this.profile.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.ocui.OCFacepileContentAdapter.OCFacepilePhotoViewHolder.1
                @Override // android.view.ViewOutlineProvider
                public void getOutline(View view, Outline outline) {
                    outline.setRoundRect(0, 0, view.getWidth(), view.getWidth(), view.getWidth() >> 1);
                }
            });
            this.profile.setClipToOutline(true);
        }
    }

    @Override // kotlin.C4Jy
    public C4Y1 onCreateViewHolder(ViewGroup viewGroup, int i) {
        LayoutInflater from = LayoutInflater.from(this.mContext);
        return i == 0 ? new OCFacepileOverflowViewHolder(from.inflate(R.layout.ocfacepile_overflow_circle, viewGroup, false)) : new OCFacepilePhotoViewHolder(from.inflate(R.layout.ocfacepile_profile, viewGroup, false));
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        int size = this.mProfilePhotoUrls.size();
        int i = OCFacepile.MAX_PROFILE_IMAGES;
        return size > i ? i + 1 : this.mProfilePhotoUrls.size();
    }

    public boolean hasOverflowCircle() {
        return C1Ge.A1V(this.mProfilePhotoUrls.size(), OCFacepile.MAX_PROFILE_IMAGES);
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(C4Y1 c4y1, int i) {
        if (c4y1.mItemViewType == 0) {
            ((OCFacepileOverflowViewHolder) c4y1).initializeOverflowCircle();
        } else {
            ((OCFacepilePhotoViewHolder) c4y1).fetchProfilePhoto(i);
        }
    }

    @SuppressLint({"NotifyDataSetChanged"})
    public void setProfileUrls(List<String> list) {
        this.mProfilePhotoUrls = list;
        notifyDataSetChanged();
    }

    public OCFacepileContentAdapter(Context context, List<String> list) {
        this.mContext = context;
        this.mProfilePhotoUrls = list;
        setHasStableIds(true);
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int i) {
        return (hasOverflowCircle() && i == 0) ? 0 : 1;
    }
}
