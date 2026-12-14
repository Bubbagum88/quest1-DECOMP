package X;

import android.view.View;
import android.view.animation.Animation;
import android.view.animation.ScaleAnimation;
import android.view.animation.Transformation;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.0Ne, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02680Ne extends C02L {
    public abstract boolean A03();

    @Override // X.C02L
    public final Animation A00(final View view, int i, int i2, int i3, int i4) {
        final float f;
        C02H c02h = this.A03;
        if (c02h == null) {
            throw new C0OJ("Missing animated property from animation config");
        }
        int ordinal = c02h.ordinal();
        final float f2 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        switch (ordinal) {
            case 0:
                if (A03()) {
                    f = view.getAlpha();
                } else {
                    f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                    f2 = view.getAlpha();
                }
                return new Animation(view, f, f2) { // from class: X.017
                    public final float A00;
                    public final float A01;
                    public final View A02;

                    @Override // android.view.animation.Animation
                    public final boolean willChangeBounds() {
                        return false;
                    }

                    @Override // android.view.animation.Animation
                    public final void applyTransformation(float f3, Transformation transformation) {
                        this.A02.setAlpha(this.A01 + (this.A00 * f3));
                    }

                    {
                        this.A02 = view;
                        this.A01 = f;
                        this.A00 = f2 - f;
                        setAnimationListener(new Animation.AnimationListener(view) { // from class: X.018
                            public boolean A00 = false;
                            public final View A01;

                            @Override // android.view.animation.Animation.AnimationListener
                            public final void onAnimationRepeat(Animation animation) {
                            }

                            @Override // android.view.animation.Animation.AnimationListener
                            public final void onAnimationEnd(Animation animation) {
                                if (this.A00) {
                                    this.A01.setLayerType(0, null);
                                }
                            }

                            @Override // android.view.animation.Animation.AnimationListener
                            public final void onAnimationStart(Animation animation) {
                                View view2 = this.A01;
                                if (view2.hasOverlappingRendering() && view2.getLayerType() == 0) {
                                    this.A00 = true;
                                    view2.setLayerType(2, null);
                                }
                            }

                            {
                                this.A01 = view;
                            }
                        });
                    }
                };
            case 1:
                boolean A03 = A03();
                float f3 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                float f4 = 1.0f;
                if (A03) {
                    f3 = 1.0f;
                    f4 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                }
                return new ScaleAnimation(f3, f4, 1.0f, 1.0f, 1, 0.5f, 1, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            case 2:
                boolean A032 = A03();
                float f5 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                float f6 = 1.0f;
                if (A032) {
                    f5 = 1.0f;
                    f6 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                }
                return new ScaleAnimation(1.0f, 1.0f, f5, f6, 1, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 1, 0.5f);
            case 3:
                boolean A033 = A03();
                float f7 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                float f8 = 1.0f;
                if (A033) {
                    f7 = 1.0f;
                    f8 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
                }
                return new ScaleAnimation(f7, f8, f7, f8, 1, 0.5f, 1, 0.5f);
            default:
                throw new C0OJ(AnonymousClass000.A0O("Missing animation for property : ", c02h));
        }
    }

    @Override // X.C02L
    public final boolean A02() {
        return this.A01 > 0 && this.A03 != null;
    }
}
