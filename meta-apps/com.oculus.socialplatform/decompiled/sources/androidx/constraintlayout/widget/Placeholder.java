package androidx.constraintlayout.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Rect;
import android.graphics.Typeface;
import android.util.AttributeSet;
import android.view.View;
import kotlin.C1Ge;
import kotlin.C4XT;
import kotlin.C4hn;

/* loaded from: classes2.dex */
public class Placeholder extends View {
    public int A00;
    public int A01;
    public View A02;

    private void A00(AttributeSet attrs) {
        super.setVisibility(this.A01);
        this.A00 = -1;
        if (attrs != null) {
            TypedArray obtainStyledAttributes = getContext().obtainStyledAttributes(attrs, C4XT.A02);
            int indexCount = obtainStyledAttributes.getIndexCount();
            for (int i = 0; i < indexCount; i++) {
                int index = obtainStyledAttributes.getIndex(i);
                if (index == 0) {
                    this.A00 = obtainStyledAttributes.getResourceId(index, this.A00);
                } else if (index == 1) {
                    this.A01 = obtainStyledAttributes.getInt(index, this.A01);
                }
            }
            obtainStyledAttributes.recycle();
        }
    }

    public View getContent() {
        return this.A02;
    }

    public int getEmptyVisibility() {
        return this.A01;
    }

    public void setContentId(int id) {
        View findViewById;
        if (this.A00 != id) {
            View view = this.A02;
            if (view != null) {
                view.setVisibility(0);
                ((C4hn) this.A02.getLayoutParams()).A14 = false;
                this.A02 = null;
            }
            this.A00 = id;
            if (id == -1 || (findViewById = ((View) getParent()).findViewById(id)) == null) {
                return;
            }
            findViewById.setVisibility(8);
        }
    }

    public void setEmptyVisibility(int visibility) {
        this.A01 = visibility;
    }

    public Placeholder(Context context, AttributeSet attrs, int defStyleAttr, int defStyleRes) {
        super(context, attrs, defStyleAttr);
        this.A00 = -1;
        this.A02 = null;
        this.A01 = 4;
        A00(attrs);
    }

    @Override // android.view.View
    public final void onDraw(Canvas canvas) {
        if (isInEditMode()) {
            canvas.drawRGB(223, 223, 223);
            Paint paint = new Paint();
            paint.setARGB(255, 210, 210, 210);
            paint.setTextAlign(Paint.Align.CENTER);
            paint.setTypeface(Typeface.create(Typeface.DEFAULT, 0));
            Rect A0B = C1Ge.A0B();
            canvas.getClipBounds(A0B);
            paint.setTextSize(A0B.height());
            int height = A0B.height();
            int width = A0B.width();
            paint.setTextAlign(Paint.Align.LEFT);
            paint.getTextBounds("?", 0, 1, A0B);
            canvas.drawText("?", ((width / 2.0f) - (A0B.width() / 2.0f)) - A0B.left, ((height / 2.0f) + (A0B.height() / 2.0f)) - A0B.bottom, paint);
        }
    }

    public Placeholder(Context context) {
        super(context);
        this.A00 = -1;
        this.A02 = null;
        this.A01 = 4;
        A00(null);
    }

    public Placeholder(Context context, AttributeSet attrs) {
        super(context, attrs);
        this.A00 = -1;
        this.A02 = null;
        this.A01 = 4;
        A00(attrs);
    }

    public Placeholder(Context context, AttributeSet attrs, int defStyleAttr) {
        super(context, attrs, defStyleAttr);
        this.A00 = -1;
        this.A02 = null;
        this.A01 = 4;
        A00(attrs);
    }
}
