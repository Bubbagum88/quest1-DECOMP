package com.oculus.panelapp.debug;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PointF;
import android.util.AttributeSet;
import android.util.SparseArray;
import android.view.MotionEvent;
import android.view.View;
import androidx.core.util.Preconditions;
import com.oculus.panelapp.debug.DebugTabHost;
import java.util.Iterator;
import java.util.LinkedList;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class MultiTouchPlayground extends View implements DebugTabHost.DebugTab {
    private static final int[] COLORS = {-13388315, -5609780, -6697984, -17613, -48060, -16737844, -6736948, -10053376, -30720, -3407872};
    private final Paint mBorderPaint;
    private float mBorderWidth;
    private float mCircleHistoricalRadius;
    private final Paint mCirclePaint;
    private float mCircleRadius;
    private boolean mHasTouch;
    private final Paint mTextPaint;
    private final SparseArray<TouchHistory> mTouchHistoryPerPounterId;

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void onShow() {
    }

    public MultiTouchPlayground(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mCirclePaint = new Paint();
        this.mTextPaint = new Paint();
        this.mBorderPaint = new Paint();
        this.mTouchHistoryPerPounterId = new SparseArray<>(10);
        this.mHasTouch = false;
        float f = getResources().getDisplayMetrics().density;
        this.mCircleRadius = 75.0f * f;
        this.mCircleHistoricalRadius = 7.0f * f;
        this.mTextPaint.setTextSize(27.0f);
        this.mTextPaint.setColor(-16777216);
        this.mBorderWidth = f * 15.0f;
        this.mBorderPaint.setStrokeWidth(this.mBorderWidth);
        this.mBorderPaint.setColor(-12192);
        this.mBorderPaint.setStyle(Paint.Style.STROKE);
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost) {
        debugTabHost.addTab("multiTouchPlayground", "Multi-touch Playground", R.id.debug_tab_multi_touch_playground);
    }

    @Override // android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        int action = motionEvent.getAction() & iWnnEngine.KeyboardType.KEY_TYPE_NONE;
        if (action == 0) {
            int pointerId = motionEvent.getPointerId(0);
            this.mTouchHistoryPerPounterId.put(pointerId, new TouchHistory(motionEvent.getX(0), motionEvent.getY(0), motionEvent.getPressure(0), "id: " + pointerId));
            this.mHasTouch = true;
        } else if (action == 1) {
            int pointerId2 = motionEvent.getPointerId(0);
            Preconditions.checkNotNull(this.mTouchHistoryPerPounterId.get(pointerId2));
            this.mTouchHistoryPerPounterId.remove(pointerId2);
            this.mHasTouch = false;
        } else if (action == 2) {
            for (int i = 0; i < motionEvent.getPointerCount(); i++) {
                ((TouchHistory) Preconditions.checkNotNull(this.mTouchHistoryPerPounterId.get(motionEvent.getPointerId(i)))).addHistory(motionEvent.getX(i), motionEvent.getY(i), motionEvent.getPressure(i));
            }
        } else if (action == 3) {
            this.mTouchHistoryPerPounterId.clear();
            this.mHasTouch = false;
        } else if (action == 5) {
            int actionIndex = motionEvent.getActionIndex();
            int pointerId3 = motionEvent.getPointerId(actionIndex);
            this.mTouchHistoryPerPounterId.put(pointerId3, new TouchHistory(motionEvent.getX(actionIndex), motionEvent.getY(actionIndex), motionEvent.getPressure(actionIndex), "id: " + pointerId3));
        } else if (action == 6) {
            int pointerId4 = motionEvent.getPointerId(motionEvent.getActionIndex());
            Preconditions.checkNotNull(this.mTouchHistoryPerPounterId.get(pointerId4));
            this.mTouchHistoryPerPounterId.remove(pointerId4);
        }
        postInvalidate();
        return true;
    }

    @Override // android.view.View
    protected final void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        if (this.mHasTouch) {
            canvas.drawColor(-1);
        } else {
            float f = this.mBorderWidth;
            canvas.drawRect(f, f, getWidth() - this.mBorderWidth, getHeight() - this.mBorderWidth, this.mBorderPaint);
        }
        for (int i = 0; i < this.mTouchHistoryPerPounterId.size(); i++) {
            int iKeyAt = this.mTouchHistoryPerPounterId.keyAt(i);
            TouchHistory touchHistory = (TouchHistory) Preconditions.checkNotNull(this.mTouchHistoryPerPounterId.valueAt(i));
            int[] iArr = COLORS;
            this.mCirclePaint.setColor(iArr[iKeyAt % iArr.length]);
            float fMin = Math.min(touchHistory.pressure, 1.0f) * this.mCircleRadius;
            Iterator<PointF> it = touchHistory.history.iterator();
            boolean z = true;
            while (it.hasNext()) {
                PointF next = it.next();
                canvas.drawCircle(next.x, next.y, this.mCircleHistoricalRadius, this.mCirclePaint);
                if (z) {
                    this.mCirclePaint.setAlpha(androidx.constraintlayout.widget.R.styleable.AppCompatTheme_windowMinWidthMinor);
                    z = false;
                }
            }
            if (touchHistory.history.size() > 0) {
                PointF first = touchHistory.history.getFirst();
                canvas.drawText(touchHistory.label, first.x + fMin, first.y - fMin, this.mTextPaint);
            }
        }
    }

    static final class TouchHistory {
        public String label;
        public float pressure = 0.0f;
        public LinkedList<PointF> history = new LinkedList<>();

        TouchHistory(float f, float f2, float f3, String str) {
            this.label = "";
            addHistory(f, f2, f3);
            this.label = str;
        }

        public final void addHistory(float f, float f2, float f3) {
            PointF pointFRemoveLast;
            if (this.history.size() < 20) {
                pointFRemoveLast = new PointF();
            } else {
                pointFRemoveLast = this.history.removeLast();
            }
            pointFRemoveLast.set(f, f2);
            this.history.addFirst(pointFRemoveLast);
            this.pressure = f3;
        }
    }
}
