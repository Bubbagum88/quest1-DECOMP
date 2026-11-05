package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Outline;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewOutlineProvider;
import android.widget.ImageView;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.provider.FrescoVitoProvider;
import com.facebook.fresco.vito.source.ImageSourceProvider;
import com.facebook.fresco.vito.view.VitoView;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCFacepileContentAdapter extends RecyclerView.Adapter<RecyclerView.ViewHolder> {
    private static final int OVERFLOW_CIRCLE_POSITION = 0;
    private Context mContext;
    List<String> mProfilePhotoUrls;

    public OCFacepileContentAdapter(Context context, List<String> list) {
        this.mContext = context;
        this.mProfilePhotoUrls = list;
        setHasStableIds(true);
    }

    @SuppressLint({"NotifyDataSetChanged"})
    public void setProfileUrls(List<String> list) {
        this.mProfilePhotoUrls = list;
        notifyDataSetChanged();
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemViewType(int i) {
        return (hasOverflowCircle() && i == 0) ? 0 : 1;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        if (i == 0) {
            return new OCFacepileOverflowViewHolder(LayoutInflater.from(this.mContext).inflate(R.layout.ocfacepile_overflow_circle, viewGroup, false));
        }
        return new OCFacepilePhotoViewHolder(LayoutInflater.from(this.mContext).inflate(R.layout.ocfacepile_profile, viewGroup, false));
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) throws Resources.NotFoundException {
        if (viewHolder.getItemViewType() != 0) {
            ((OCFacepilePhotoViewHolder) viewHolder).fetchProfilePhoto(i);
        } else {
            ((OCFacepileOverflowViewHolder) viewHolder).initializeOverflowCircle();
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        if (this.mProfilePhotoUrls.size() > OCFacepile.MAX_PROFILE_IMAGES) {
            return OCFacepile.MAX_PROFILE_IMAGES + 1;
        }
        return this.mProfilePhotoUrls.size();
    }

    public boolean hasOverflowCircle() {
        return this.mProfilePhotoUrls.size() > OCFacepile.MAX_PROFILE_IMAGES;
    }

    private class OCFacepilePhotoViewHolder extends RecyclerView.ViewHolder {
        private ImageView profile;

        public OCFacepilePhotoViewHolder(View view) {
            super(view);
            TypedValue typedValue = new TypedValue();
            this.profile = (ImageView) Assertions.assertNotNull((ImageView) view.findViewById(R.id.profile), "View @id/profile should be present");
            Drawable drawable = OCFacepileContentAdapter.this.mContext.getDrawable(R.drawable.oc_icon_profile_circle_filled_48);
            OCFacepileContentAdapter.this.mContext.getTheme().resolveAttribute(R.attr.ocPrimaryIcon, typedValue, true);
            if (drawable != null) {
                drawable.setTint(typedValue.data);
            }
            this.profile.setImageDrawable(drawable);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void fetchProfilePhoto(int i) throws Resources.NotFoundException {
            String str = OCFacepileContentAdapter.this.mProfilePhotoUrls.get(i);
            if (TextUtils.isEmpty(str)) {
                return;
            }
            int dimensionPixelSize = OCFacepileContentAdapter.this.mContext.getResources().getDimensionPixelSize(R.dimen.ocfacepile_icon_diameter);
            VitoView.show(FrescoVitoProvider.getImagePipeline().createImageRequest(OCFacepileContentAdapter.this.mContext.getResources(), ImageSourceProvider.forUri(str), ImageOptions.create().resize(ResizeOptions.forDimensions(dimensionPixelSize, dimensionPixelSize)).build()), OCFacepileContentAdapter.this.mContext, (ImageListener) null, this.profile);
            this.profile.setScaleType(ImageView.ScaleType.CENTER_CROP);
            this.profile.setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.ocui.OCFacepileContentAdapter.OCFacepilePhotoViewHolder.1
                @Override // android.view.ViewOutlineProvider
                public void getOutline(View view, Outline outline) {
                    outline.setRoundRect(0, 0, view.getWidth(), view.getWidth(), view.getWidth() / 2);
                }
            });
            this.profile.setClipToOutline(true);
        }
    }

    private class OCFacepileOverflowViewHolder extends RecyclerView.ViewHolder {
        private OCTextView mOverflowCircleTextView;

        public OCFacepileOverflowViewHolder(View view) {
            super(view);
            this.mOverflowCircleTextView = (OCTextView) Assertions.assertNotNull((OCTextView) view.findViewById(R.id.overflow_circle), "View @id/overflow_circle should be present");
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void initializeOverflowCircle() {
            this.mOverflowCircleTextView.setText(OCFacepileContentAdapter.this.mContext.getString(R.string.ocfacepile_overflow_count, Integer.valueOf(OCFacepileContentAdapter.this.mProfilePhotoUrls.size() - OCFacepile.MAX_PROFILE_IMAGES)));
        }
    }
}
