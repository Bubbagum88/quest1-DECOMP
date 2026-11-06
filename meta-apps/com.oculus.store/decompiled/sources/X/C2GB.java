package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.graphics.drawable.ShapeDrawable;
import android.graphics.drawable.shapes.RoundRectShape;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ProgressBar;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.view.drawable.OCAnimatedGradientDrawable;
import com.oculus.ocui.view.drawable.OCAnimatedStepProgressDrawable;
import com.oculus.ocui.view.drawable.OCClipProgressDrawable;
import com.oculus.ocui.view.drawable.OCStepProgressDrawable;
import com.oculus.ocui.view.drawable.ProgressGradientDrawable;
import com.oculus.ocui.view.text.OCTextView;
import com.oculus.store.R;
import java.util.Arrays;

/* renamed from: X.2GB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2GB extends ConstraintLayout {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public ProgressGradientDrawable A06;
    public int A07;
    public int A08;
    public int A09;
    public final OCTextView A0A;
    public final ProgressBar A0B;

    public C2GB(Context context) {
        super(context, null, R.attr._name_removed__res_0x7f0402a1, 0);
        View.inflate(context, R.layout._name_removed__res_0x7f0d001a, this);
        View viewFindViewById = findViewById(R.id.ocui_progress_bar);
        if (viewFindViewById == null) {
            throw AnonymousClass000.A0V("View @id/ocui_progress_bar should be present");
        }
        ProgressBar progressBar = (ProgressBar) viewFindViewById;
        this.A0B = progressBar;
        View viewFindViewById2 = findViewById(R.id.percentage_text);
        if (viewFindViewById2 == null) {
            throw AnonymousClass000.A0V("View @id/percentage_text should be present");
        }
        this.A0A = (OCTextView) viewFindViewById2;
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(null, AbstractC46452Kz.A07, R.attr._name_removed__res_0x7f0402a1, 0);
        C12060fs.A0L(typedArrayObtainStyledAttributes);
        try {
            setProgress(typedArrayObtainStyledAttributes.getInt(2, 0));
            this.A0A.setVisibility(typedArrayObtainStyledAttributes.getBoolean(4, false) ? 0 : 8);
            this.A02 = typedArrayObtainStyledAttributes.getInt(0, 0);
            this.A05 = typedArrayObtainStyledAttributes.getInt(3, 0);
            this.A04 = typedArrayObtainStyledAttributes.getInt(1, 1);
            this.A03 = typedArrayObtainStyledAttributes.getColor(5, 0);
            this.A09 = typedArrayObtainStyledAttributes.getDimensionPixelSize(7, 8);
            this.A08 = typedArrayObtainStyledAttributes.getDimensionPixelSize(6, 12);
            typedArrayObtainStyledAttributes.recycle();
            this.A00 = AbstractC45802Hw.A00(context, R.attr.ocProgressBarBackground, 0);
            this.A01 = this.A09 / 2;
            ViewGroup.LayoutParams layoutParams = progressBar.getLayoutParams();
            layoutParams.height = this.A09;
            progressBar.setLayoutParams(layoutParams);
            A02();
        } catch (Throwable th) {
            typedArrayObtainStyledAttributes.recycle();
            throw th;
        }
    }

    private final Drawable A00() {
        Drawable drawableA01;
        int i = this.A05;
        if (i == 2) {
            C12240gN<Integer, Integer, Integer> gradientColorStops = getGradientColorStops();
            int iA0B = AnonymousClass001.A0B(gradientColorStops.first);
            int iA0B2 = AnonymousClass001.A0B(gradientColorStops.second);
            int iA0B3 = AnonymousClass001.A0B(gradientColorStops.third);
            Context contextA03 = C12060fs.A03(this);
            OCAnimatedStepProgressDrawable oCAnimatedStepProgressDrawable = new OCAnimatedStepProgressDrawable(contextA03, this.A03, iA0B, iA0B2, iA0B3, AbstractC45802Hw.A01(contextA03, C46152Jm.A00, R.attr._name_removed__res_0x7f04037a, 0), this.A04, this.A01);
            this.A06 = oCAnimatedStepProgressDrawable;
            return oCAnimatedStepProgressDrawable;
        }
        if (i == 4) {
            return A01(this.A01);
        }
        int i2 = this.A02;
        if (i2 == 1) {
            drawableA01 = A01(0);
        } else if (i2 != 2) {
            int i3 = this.A01;
            int i4 = this.A03;
            float[] fArr = new float[8];
            Arrays.fill(fArr, 0, 8, i3);
            ShapeDrawable shapeDrawable = new ShapeDrawable(new RoundRectShape(fArr, null, null));
            shapeDrawable.getPaint().setColor(i4);
            drawableA01 = shapeDrawable;
        } else {
            drawableA01 = new ColorDrawable(this.A03);
        }
        return new OCClipProgressDrawable(drawableA01, this.A05 == 1 ? OCClipProgressDrawable.RIGHT_HANGING_PROGRESS_INTERPOLATOR : OCClipProgressDrawable.LINEAR_PROGRESS_INTERPOLATOR, this.A02 != 0 ? this.A01 : 0);
    }

    private final OCAnimatedGradientDrawable A01(int i) {
        C12240gN<Integer, Integer, Integer> gradientColorStops = getGradientColorStops();
        OCAnimatedGradientDrawable oCAnimatedGradientDrawable = new OCAnimatedGradientDrawable(getContext(), this.A03, AnonymousClass001.A0B(gradientColorStops.first), AnonymousClass001.A0B(gradientColorStops.second), AnonymousClass001.A0B(gradientColorStops.third), i);
        this.A06 = oCAnimatedGradientDrawable;
        return oCAnimatedGradientDrawable;
    }

    private final void A02() {
        ProgressGradientDrawable progressGradientDrawable = this.A06;
        if (progressGradientDrawable != null) {
            progressGradientDrawable.dispose();
        }
        this.A06 = null;
        int i = this.A05;
        if (i == 4) {
            Drawable drawableA00 = A00();
            ProgressBar progressBar = this.A0B;
            progressBar.setIndeterminateDrawable(drawableA00);
            progressBar.setIndeterminate(true);
            return;
        }
        int i2 = this.A01;
        int i3 = this.A00;
        float[] fArr = new float[8];
        Arrays.fill(fArr, 0, 8, i2);
        ShapeDrawable shapeDrawable = new ShapeDrawable(new RoundRectShape(fArr, null, null));
        shapeDrawable.getPaint().setColor(i3);
        LayerDrawable layerDrawable = new LayerDrawable(new Drawable[]{i == 2 ? new OCStepProgressDrawable(shapeDrawable, AbstractC45802Hw.A01(C12060fs.A03(this), C46152Jm.A00, R.attr._name_removed__res_0x7f04037a, 0), this.A04, false) : shapeDrawable, A00()});
        layerDrawable.setId(0, android.R.id.background);
        layerDrawable.setId(1, android.R.id.progress);
        ProgressBar progressBar2 = this.A0B;
        progressBar2.setIndeterminate(false);
        progressBar2.setProgressDrawable(layerDrawable);
    }

    public static /* synthetic */ void getFillType$annotations() {
    }

    private final C12240gN<Integer, Integer, Integer> getGradientColorStops() {
        Context contextA03 = C12060fs.A03(this);
        return new C12240gN<>(Integer.valueOf(AbstractC45802Hw.A00(contextA03, R.attr.ocProgressBarFillStop1, 0)), Integer.valueOf(AbstractC45802Hw.A00(contextA03, R.attr.ocProgressBarFillStop2, 0)), Integer.valueOf(AbstractC45802Hw.A00(contextA03, R.attr.ocProgressBarFillStop3, 0)));
    }

    private final int getProgressForSteps() {
        return (int) Math.ceil((this.A07 * 100.0f) / this.A04);
    }

    public static /* synthetic */ void getProgressType$annotations() {
    }

    public final void A05(int i) {
        this.A02 = i;
        this.A05 = 2;
        int i2 = this.A08;
        this.A09 = i2;
        this.A01 = i2 / 2;
        ProgressBar progressBar = this.A0B;
        ViewGroup.LayoutParams layoutParams = progressBar.getLayoutParams();
        layoutParams.height = this.A09;
        progressBar.setLayoutParams(layoutParams);
        A02();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        ProgressGradientDrawable progressGradientDrawable = this.A06;
        if (progressGradientDrawable != null) {
            progressGradientDrawable.dispose();
        }
        this.A06 = null;
    }

    public final void setCompletedSteps(int i) {
        if (this.A05 != 2) {
            throw AnonymousClass000.A0Y("`setCompletedSteps` is can only be invoked when progress type is STEP");
        }
        this.A07 = i;
        setProgress(getProgressForSteps());
    }

    public final void setNumOfSteps(int i) {
        this.A04 = i;
        A05(this.A02);
        setProgress(getProgressForSteps());
    }

    public final void setProgress(int i) {
        this.A0B.setProgress(i);
        this.A0A.setText(getContext().getString(R.string._name_removed__res_0x7f10003a, AnonymousClass001.A1Y(i)));
    }
}
