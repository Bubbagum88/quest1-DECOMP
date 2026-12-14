package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.Xml;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.constraintlayout.widget.ConstraintLayout;
import org.xmlpull.v1.XmlPullParser;

/* renamed from: X.0su, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11480su {
    public float A00;
    public float A01;
    public float A02;
    public float A03;
    public int A04;
    public AnonymousClass195 A05;

    public final boolean A00(float widthDp, float heightDp) {
        float f = this.A03;
        if (!Float.isNaN(f) && widthDp < f) {
            return false;
        }
        float f2 = this.A02;
        if (!Float.isNaN(f2) && heightDp < f2) {
            return false;
        }
        float f3 = this.A01;
        if (!Float.isNaN(f3) && widthDp > f3) {
            return false;
        }
        float f4 = this.A00;
        return Float.isNaN(f4) || heightDp <= f4;
    }

    public C11480su(Context context, XmlPullParser parser) {
        this.A03 = Float.NaN;
        this.A02 = Float.NaN;
        this.A01 = Float.NaN;
        this.A00 = Float.NaN;
        this.A04 = -1;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(Xml.asAttributeSet(parser), C11510sx.A0A);
        int indexCount = obtainStyledAttributes.getIndexCount();
        for (int i = 0; i < indexCount; i++) {
            int index = obtainStyledAttributes.getIndex(i);
            if (index == 0) {
                this.A04 = obtainStyledAttributes.getResourceId(index, this.A04);
                String resourceTypeName = context.getResources().getResourceTypeName(this.A04);
                context.getResources().getResourceName(this.A04);
                if ("layout".equals(resourceTypeName)) {
                    AnonymousClass195 anonymousClass195 = new AnonymousClass195();
                    this.A05 = anonymousClass195;
                    anonymousClass195.A08((ConstraintLayout) LayoutInflater.from(context).inflate(this.A04, (ViewGroup) null));
                }
            } else if (index == 1) {
                this.A00 = obtainStyledAttributes.getDimension(index, this.A00);
            } else if (index == 2) {
                this.A02 = obtainStyledAttributes.getDimension(index, this.A02);
            } else if (index == 3) {
                this.A01 = obtainStyledAttributes.getDimension(index, this.A01);
            } else if (index == 4) {
                this.A03 = obtainStyledAttributes.getDimension(index, this.A03);
            }
        }
        obtainStyledAttributes.recycle();
    }
}
