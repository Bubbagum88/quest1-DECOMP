package com.oculus.panelapp.keyboardv2;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.StateListDrawable;
import android.graphics.drawable.VectorDrawable;
import android.os.Handler;
import android.os.Message;
import android.text.TextPaint;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewConfiguration;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.common.time.MonotonicClock;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.Keyboard;
import com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener;
import java.util.Iterator;
import java.util.List;
import java.util.Optional;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class KeyboardView extends View {
    private static final int LONGPRESS_TIMEOUT = ViewConfiguration.getLongPressTimeout();
    public static final String TAG = "KeyboardView";
    private boolean mAbortKey;
    private Bitmap mBuffer;
    private Canvas mCanvas;
    private int mCurrentHoverKeyIndex;
    int mCurrentKey;
    private int mCurrentKeyIndex;
    private long mCurrentKeyTime;
    private RectF mDirtyRect;
    private boolean mDownActionWasValid;
    private long mDownTime;
    private boolean mDrawPending;
    Handler mHandler;
    private Drawable mKeyBackground;
    private int[] mKeyIndices;
    Keyboard mKeyboard;
    IKeyboardActionListener mKeyboardActionListener;
    private boolean mKeyboardChanged;
    private int mLastCodeX;
    private int mLastCodeY;
    private int mLastKey;
    private long mLastKeyTime;
    private long mLastMoveTime;
    private int mLastX;
    private int mLastY;
    final MonotonicClock mMonotonicClock;
    private final RectF mPaddingRect;
    private TextPaint mPaint;
    int mPopupLayout;
    int mRepeatKeyIndex;
    private int mShadowColor;
    private float mShadowRadius;
    long mShiftTimer;

    public KeyboardView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr.keyboardViewStyle);
    }

    public KeyboardView(Context context, AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0);
    }

    public KeyboardView(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mMonotonicClock = AwakeTimeSinceBootClock.get();
        this.mShiftTimer = 0L;
        this.mDirtyRect = new RectF();
        this.mPaddingRect = new RectF();
        this.mCurrentKeyIndex = -1;
        this.mCurrentKey = -1;
        this.mCurrentHoverKeyIndex = -1;
        this.mKeyIndices = new int[12];
        this.mRepeatKeyIndex = -1;
        this.mDownActionWasValid = false;
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.KeyboardView, i, i2);
        int indexCount = typedArrayObtainStyledAttributes.getIndexCount();
        for (int i3 = 0; i3 < indexCount; i3++) {
            int index = typedArrayObtainStyledAttributes.getIndex(i3);
            if (index == R.styleable.KeyboardView_keyBackground) {
                this.mKeyBackground = typedArrayObtainStyledAttributes.getDrawable(index);
            } else if (index == R.styleable.KeyboardView_popupLayout) {
                this.mPopupLayout = typedArrayObtainStyledAttributes.getResourceId(index, 0);
            } else if (index == R.styleable.KeyboardView_shadowColor) {
                this.mShadowColor = typedArrayObtainStyledAttributes.getColor(index, 0);
            } else if (index == R.styleable.KeyboardView_shadowRadius) {
                this.mShadowRadius = typedArrayObtainStyledAttributes.getFloat(index, 0.0f);
            }
        }
        typedArrayObtainStyledAttributes.recycle();
        this.mPaint = new TextPaint();
        this.mPaint.setAntiAlias(true);
        this.mPaint.setTextAlign(Paint.Align.CENTER);
        this.mPaint.setAlpha(iWnnEngine.KeyboardType.KEY_TYPE_NONE);
        setEnabled(true);
    }

    @Override // android.view.View
    protected void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.mHandler == null) {
            this.mHandler = new Handler() { // from class: com.oculus.panelapp.keyboardv2.KeyboardView.1
                @Override // android.os.Handler
                public final void handleMessage(Message message) {
                    int i = message.what;
                    if (i != 1) {
                        if (i != 2) {
                            return;
                        }
                        KeyboardView keyboardView = KeyboardView.this;
                        if (keyboardView.mPopupLayout == 0) {
                            return;
                        }
                        List<Keyboard.Key> keys = keyboardView.mKeyboard.getKeys();
                        if (keyboardView.mCurrentKey < 0 || keyboardView.mCurrentKey >= keys.size()) {
                            return;
                        }
                        keyboardView.mKeyboardActionListener.onLongPress(keys.get(keyboardView.mCurrentKey), keyboardView.mKeyboard.isShifted());
                        return;
                    }
                    KeyboardView keyboardView2 = KeyboardView.this;
                    Keyboard.Key key = keyboardView2.mKeyboard.getKeys().get(keyboardView2.mRepeatKeyIndex);
                    IKeyboardActionListener iKeyboardActionListener = keyboardView2.mKeyboardActionListener;
                    String ime = keyboardView2.mKeyboard.getIme();
                    boolean zIsShifted = keyboardView2.mKeyboard.isShifted();
                    double d = key.x;
                    double d2 = key.width;
                    Double.isNaN(d2);
                    Double.isNaN(d);
                    double d3 = key.y;
                    double d4 = key.height;
                    Double.isNaN(d4);
                    Double.isNaN(d3);
                    iKeyboardActionListener.onPress(ime, zIsShifted, key, (float) (d + (d2 / 2.0d)), (float) (d3 + (d4 / 2.0d)));
                    sendMessageDelayed(Message.obtain(this, 1), 50L);
                }
            };
        }
    }

    public void setKeyboardActionListener(IKeyboardActionListener iKeyboardActionListener) {
        this.mKeyboardActionListener = iKeyboardActionListener;
    }

    public IKeyboardActionListener getKeyboardActionListener() {
        return this.mKeyboardActionListener;
    }

    public void setKeyboard(Keyboard keyboard) {
        if (this.mKeyboard != null) {
            showKey(-1);
        }
        removeMessages();
        this.mKeyboard = keyboard;
        invalidate();
        requestLayout();
        this.mKeyboardChanged = true;
        invalidateAllKeys();
        this.mAbortKey = true;
    }

    public Keyboard getKeyboard() {
        return this.mKeyboard;
    }

    public int getRowCount() {
        Keyboard keyboard = this.mKeyboard;
        if (keyboard == null) {
            return 0;
        }
        return keyboard.mRows.size();
    }

    public int getColumnCount() {
        Keyboard keyboard = this.mKeyboard;
        int size = 0;
        if (keyboard == null) {
            return 0;
        }
        Iterator<Keyboard.Row> it = keyboard.mRows.iterator();
        while (it.hasNext()) {
            Keyboard.Row next = it.next();
            if (next.mKeys.size() > size) {
                size = next.mKeys.size();
            }
        }
        return size;
    }

    public final boolean setShiftState(ShiftState shiftState) {
        Keyboard keyboard = this.mKeyboard;
        if (keyboard == null || !keyboard.setShifted(shiftState)) {
            return false;
        }
        this.mKeyboardChanged = true;
        invalidateAllKeys();
        return true;
    }

    /* renamed from: com.oculus.panelapp.keyboardv2.KeyboardView$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$keyboardv2$ShiftState = new int[ShiftState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$ShiftState[ShiftState.OFF.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$ShiftState[ShiftState.ON.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$keyboardv2$ShiftState[ShiftState.CAPS_LOCK.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public boolean getShifted() {
        Keyboard keyboard = this.mKeyboard;
        if (keyboard != null) {
            return keyboard.isShifted();
        }
        return false;
    }

    @Override // android.view.View
    public void onMeasure(int i, int i2) {
        Keyboard keyboard = this.mKeyboard;
        if (keyboard == null) {
            setMeasuredDimension(Math.round(getPaddingLeft() + getPaddingRight()), Math.round(getPaddingTop() + getPaddingBottom()));
        } else {
            setMeasuredDimension(Math.round(keyboard.mTotalWidth + getPaddingLeft() + getPaddingRight()), Math.round(this.mKeyboard.mTotalHeight + getPaddingTop() + getPaddingBottom()));
        }
    }

    @Override // android.view.View
    public void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        this.mBuffer = null;
    }

    @Override // android.view.View
    public void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        Keyboard keyboard = this.mKeyboard;
        if (keyboard != null) {
            boolean z = false;
            if (keyboard.mLayoutInvalid) {
                keyboard.mLayoutInvalid = false;
                keyboard.mKeys.clear();
                keyboard.mGridNeighbors = null;
                z = true;
            }
            if (z) {
                invalidateAllKeys();
            }
        }
        if (this.mDrawPending || this.mBuffer == null || this.mKeyboardChanged) {
            onBufferDraw();
        }
        canvas.drawBitmap((Bitmap) Assertions.assertNotNull(this.mBuffer), 0.0f, 0.0f, (Paint) null);
    }

    private void reflow() {
        List<Keyboard.Key> keys = this.mKeyboard.getKeys();
        int size = keys.size();
        for (int i = 0; i < size; i++) {
            Keyboard.Key key = keys.get(i);
            String label = getLabel(key);
            String subLabel = getSubLabel(key);
            String altLabel = getAltLabel(key);
            Drawable icon = getIcon(key);
            if (key.mWidthMode == Keyboard.KeyDimensionMode.FIT_CONTENT) {
                key.mWidthMode = Keyboard.KeyDimensionMode.FIXED;
                this.mPaint.setTypeface(key.font);
                if (label != null) {
                    this.mPaint.setTextSize(key.keyTextSize);
                    key.width = (int) (this.mPaint.measureText(label) + (this.mPaint.measureText(" ") * 2.0f));
                }
                if (subLabel != null) {
                    this.mPaint.setTextSize(key.subKeyTextSize);
                    key.width = Math.max(key.width, (int) (this.mPaint.measureText(subLabel) + (this.mPaint.measureText(" ") * 2.0f)));
                }
                if (altLabel != null) {
                    this.mPaint.setTextSize(key.subKeyTextSize);
                    key.width = Math.max(key.width, (int) (this.mPaint.measureText(altLabel) + (this.mPaint.measureText(" ") * 2.0f)));
                }
                if (icon != null) {
                    key.width = Math.max(key.width, (int) (icon.getIntrinsicWidth() * 2.0f));
                }
            }
            if (key.mXMode == Keyboard.KeyPositionMode.FLOW) {
                key.mXMode = Keyboard.KeyPositionMode.FIXED;
                if (i == 0) {
                    key.x = getPaddingLeft() + key.gap;
                } else {
                    Keyboard.Key key2 = keys.get(i - 1);
                    key.x = key2.x + key2.width + key.gap;
                }
            }
        }
    }

    private String getLabel(Keyboard.Key key) {
        CharSequence charSequence = this.mKeyboard.isShifted() ? key.shiftLabel : key.label;
        if (charSequence == null) {
            charSequence = key.label;
        }
        if (charSequence != null && key.labelInQuotes) {
            charSequence = getContext().getString(R.string.autocorrect_open_quote) + ((Object) charSequence) + getContext().getString(R.string.autocorrect_close_quote);
        }
        if (charSequence == null) {
            return null;
        }
        return charSequence.toString();
    }

    private static String getSubLabel(Keyboard.Key key) {
        if (key.subLabel == null) {
            return null;
        }
        return key.subLabel.toString();
    }

    private static String getAltLabel(Keyboard.Key key) {
        if (key.altLabel == null) {
            return null;
        }
        return key.altLabel.toString();
    }

    private Drawable getIcon(Keyboard.Key key) {
        Drawable drawable = this.mKeyboard.isShifted() ? key.shiftIcon : key.icon;
        if (this.mKeyboard.mShiftState == ShiftState.CAPS_LOCK) {
            drawable = key.capsLockIcon;
        }
        return drawable == null ? key.icon : drawable;
    }

    private static Paint.Align getTextAlign(Keyboard.Key key) {
        return key.textAlign == null ? Paint.Align.CENTER : key.textAlign;
    }

    private void onBufferDraw() {
        int i;
        int i2;
        List<Keyboard.Key> list;
        float f;
        if (this.mBuffer == null || this.mKeyboardChanged) {
            Bitmap bitmap = this.mBuffer;
            if (bitmap == null || (this.mKeyboardChanged && (bitmap.getWidth() != getWidth() || this.mBuffer.getHeight() != getHeight()))) {
                this.mBuffer = Bitmap.createBitmap(Math.max(1, getWidth()), Math.max(1, getHeight()), Bitmap.Config.ARGB_8888);
                this.mCanvas = new Canvas(this.mBuffer);
            }
            invalidateAllKeys();
            this.mKeyboardChanged = false;
        }
        if (this.mKeyboard == null) {
            return;
        }
        reflow();
        Assertions.assertNotNull(this.mCanvas);
        this.mCanvas.save();
        TextPaint textPaint = this.mPaint;
        int paddingLeft = getPaddingLeft();
        int paddingTop = getPaddingTop();
        this.mPaddingRect.setEmpty();
        this.mCanvas.clipRect(this.mDirtyRect);
        this.mCanvas.drawColor(0, PorterDuff.Mode.CLEAR);
        List<Keyboard.Key> keys = this.mKeyboard.getKeys();
        int size = keys.size();
        int i3 = 0;
        while (i3 < size) {
            Keyboard.Key key = keys.get(i3);
            RectF bounds = key.getBounds();
            float f2 = paddingLeft;
            float f3 = paddingTop;
            bounds.offset(f2, f3);
            if (bounds.isEmpty() || !this.mDirtyRect.contains(bounds)) {
                i = paddingLeft;
                i2 = paddingTop;
                list = keys;
            } else {
                this.mCanvas.save();
                Optional<DynamicKeyArea> optional = key.mDynamicArea;
                if (optional.isPresent()) {
                    this.mCanvas.clipRect(optional.get().mBounds);
                } else {
                    this.mCanvas.clipRect(this.mDirtyRect);
                }
                int[] currentDrawableState = key.getCurrentDrawableState(this.mKeyboard.mKeyToHighlight);
                Drawable drawable = (Drawable) Assertions.assertNotNull(key.keyBackground == null ? this.mKeyBackground : key.keyBackground);
                Rect rect = new Rect();
                this.mPaddingRect.round(rect);
                drawable.getPadding(rect);
                Assertions.assertNotNull(key.keyTextColor);
                int colorForState = key.keyTextColor.getColorForState(currentDrawableState, key.keyTextColor.getDefaultColor());
                textPaint.setColor(colorForState);
                drawable.setState(currentDrawableState);
                Rect bounds2 = drawable.getBounds();
                if (Math.round(key.width) != bounds2.right || Math.round(key.height) != bounds2.bottom) {
                    drawable.setBounds(0, 0, Math.round(key.width), Math.round(key.height));
                }
                this.mCanvas.translate(key.x + f2, key.y + f3);
                drawable.draw(this.mCanvas);
                String label = getLabel(key);
                String subLabel = getSubLabel(key);
                String altLabel = getAltLabel(key);
                Drawable icon = getIcon(key);
                i = paddingLeft;
                Paint.Align textAlign = getTextAlign(key);
                i2 = paddingTop;
                list = keys;
                if ("typed_suggestion".equals(key.tag)) {
                    label = String.valueOf(TextUtils.ellipsize(((String) Assertions.assertNotNull(label)).toString(), textPaint, key.width, TextUtils.TruncateAt.MIDDLE));
                }
                if (label != null) {
                    textPaint.setTypeface(key.font);
                    textPaint.setShadowLayer(this.mShadowRadius, 0.0f, 0.0f, this.mShadowColor);
                    if (subLabel != null) {
                        float f4 = ((((key.height - this.mPaddingRect.bottom) - this.mPaddingRect.top) - key.keyTextSize) - key.subKeyTextSize) / 3.0f;
                        textPaint.setTextSize(key.subKeyTextSize);
                        float fDescent = ((key.height - this.mPaddingRect.bottom) - f4) - textPaint.descent();
                        this.mCanvas.drawText(subLabel, (((key.width - this.mPaddingRect.left) - this.mPaddingRect.right) / 2.0f) + this.mPaddingRect.left, fDescent, textPaint);
                        textPaint.setTextSize(key.keyTextSize);
                        this.mCanvas.drawText(label, (((key.width - this.mPaddingRect.left) - this.mPaddingRect.right) / 2.0f) + this.mPaddingRect.left, (fDescent - key.subKeyTextSize) - f4, textPaint);
                    } else {
                        if (altLabel != null) {
                            textPaint.setTextSize(key.subKeyTextSize);
                            Assertions.assertNotNull(key.altTextColor);
                            textPaint.setColor(key.altTextColor.getColorForState(currentDrawableState, key.altTextColor.getDefaultColor()));
                            this.mCanvas.drawText(altLabel, (key.width - this.mPaddingRect.right) - 12.0f, this.mPaddingRect.top + key.subKeyTextSize + 3.0f, textPaint);
                        }
                        textPaint.setTextSize(key.keyTextSize);
                        textPaint.setColor(colorForState);
                        if (textAlign.equals(Paint.Align.LEFT)) {
                            f = getResources().getDisplayMetrics().density * 20.0f;
                        } else {
                            f = this.mPaddingRect.left + (((key.width - this.mPaddingRect.left) - this.mPaddingRect.right) / 2.0f);
                        }
                        this.mPaint.setTextAlign(textAlign);
                        this.mCanvas.drawText(label, f, (((key.height - this.mPaddingRect.top) - this.mPaddingRect.bottom) / 2.0f) + ((textPaint.getTextSize() - textPaint.descent()) / 2.0f) + this.mPaddingRect.top, textPaint);
                    }
                    textPaint.setShadowLayer(0.0f, 0.0f, 0.0f, 0);
                } else if (icon != null) {
                    icon.setTint(colorForState);
                    drawIcon(key, icon, this.mPaddingRect);
                }
                this.mCanvas.translate((-key.x) - f2, (-key.y) - f3);
                this.mCanvas.restore();
            }
            i3++;
            paddingLeft = i;
            paddingTop = i2;
            keys = list;
        }
        this.mCanvas.restore();
        this.mDrawPending = false;
        this.mDirtyRect.setEmpty();
        invalidate();
    }

    /* JADX WARN: Removed duplicated region for block: B:69:0x018f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int getKeyIndices$3b45cfaa(int r20, int r21) {
        /*
            Method dump skipped, instructions count: 413
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.keyboardv2.KeyboardView.getKeyIndices$3b45cfaa(int, int):int");
    }

    private void drawIcon(Keyboard.Key key, Drawable drawable, RectF rectF) {
        while (!(drawable instanceof VectorDrawable)) {
            if (drawable instanceof StateListDrawable) {
                StateListDrawable stateListDrawable = (StateListDrawable) drawable;
                Drawable stateDrawable = stateListDrawable.getStateDrawable(stateListDrawable.findStateDrawableIndex(stateListDrawable.getState()));
                if (stateDrawable != null) {
                    drawable = stateDrawable;
                }
            }
            float intrinsicWidth = ((((key.width - rectF.left) - rectF.right) - drawable.getIntrinsicWidth()) / 2.0f) + rectF.left;
            float intrinsicHeight = ((((key.height - rectF.top) - rectF.bottom) - drawable.getIntrinsicHeight()) / 2.0f) + rectF.top;
            Assertions.assertNotNull(this.mCanvas);
            this.mCanvas.translate(intrinsicWidth, intrinsicHeight);
            drawable.setBounds(0, 0, drawable.getIntrinsicWidth(), drawable.getIntrinsicHeight());
            drawable.draw(this.mCanvas);
            this.mCanvas.translate(-intrinsicWidth, -intrinsicHeight);
            return;
        }
        drawVectorIcon(key, (VectorDrawable) drawable, rectF);
    }

    private void drawVectorIcon(Keyboard.Key key, VectorDrawable vectorDrawable, RectF rectF) {
        int intrinsicWidth = vectorDrawable.getIntrinsicWidth();
        int intrinsicHeight = vectorDrawable.getIntrinsicHeight();
        int i = key.keyTextSize;
        float f = i;
        float f2 = intrinsicWidth * (f / intrinsicHeight);
        float f3 = (key.width - rectF.left) - rectF.right;
        float f4 = (key.height - rectF.top) - rectF.bottom;
        float f5 = ((f3 - f2) / 2.0f) + rectF.left;
        float f6 = ((f4 - f) / 2.0f) + rectF.top;
        Assertions.assertNotNull(this.mCanvas);
        this.mCanvas.translate(f5, f6);
        vectorDrawable.setBounds(0, 0, (int) f2, i);
        vectorDrawable.draw(this.mCanvas);
        this.mCanvas.translate(-f5, -f6);
    }

    private void showKey(int i) {
        int i2 = this.mCurrentKeyIndex;
        this.mCurrentKeyIndex = i;
        List<Keyboard.Key> keys = this.mKeyboard.getKeys();
        if (i2 != this.mCurrentKeyIndex) {
            if (i2 != -1 && keys.size() > i2) {
                keys.get(i2).onReleased();
                invalidateKey(i2);
            }
            if (this.mCurrentKeyIndex != -1) {
                int size = keys.size();
                int i3 = this.mCurrentKeyIndex;
                if (size > i3) {
                    Keyboard.Key key = keys.get(i3);
                    if (isEmptyTypeaheadSuggestion(key)) {
                        return;
                    }
                    key.pressed = true;
                    invalidateKey(this.mCurrentKeyIndex);
                }
            }
        }
    }

    protected final void removePressedState() {
        if (this.mCurrentKey == -1) {
            return;
        }
        this.mKeyboard.getKeys().get(this.mCurrentKey).onReleased();
        invalidateKey(this.mCurrentKey);
    }

    private void invalidateAllKeys() {
        this.mDirtyRect.union(0.0f, 0.0f, getWidth() + 1, getHeight() + 1);
        this.mDrawPending = true;
    }

    private void invalidateKey(int i) {
        List<Keyboard.Key> keys = this.mKeyboard.getKeys();
        if (keys != null && i >= 0 && i < keys.size()) {
            invalidateKey(keys.get(i));
        }
    }

    public final void invalidateKey(Keyboard.Key key) {
        Optional<DynamicKeyArea> optional = key.mDynamicArea;
        if (!optional.isPresent()) {
            RectF bounds = key.getBounds();
            bounds.offset(getPaddingLeft(), getPaddingTop());
            this.mDirtyRect.union(roundOut(bounds));
        } else {
            RectF rectF = optional.get().mBounds;
            rectF.offset(getPaddingLeft(), getPaddingTop());
            this.mDirtyRect.union(roundOut(rectF));
        }
        onBufferDraw();
    }

    private static RectF roundOut(RectF rectF) {
        return new RectF((float) Math.floor(rectF.left), (float) Math.floor(rectF.top), (float) Math.ceil(rectF.right), (float) Math.ceil(rectF.bottom));
    }

    @Override // android.view.View
    public boolean onHoverEvent(MotionEvent motionEvent) {
        int x = ((int) motionEvent.getX()) - getPaddingLeft();
        int y = ((int) motionEvent.getY()) - getPaddingTop();
        int i = this.mCurrentHoverKeyIndex;
        this.mCurrentHoverKeyIndex = getKeyIndices$3b45cfaa(x, y);
        List<Keyboard.Key> keys = this.mKeyboard.getKeys();
        if (motionEvent.getAction() == 9) {
            if (this.mCurrentHoverKeyIndex != -1) {
                int size = keys.size();
                int i2 = this.mCurrentHoverKeyIndex;
                if (size > i2) {
                    Keyboard.Key key = keys.get(i2);
                    if (isEmptyTypeaheadSuggestion(key)) {
                        return true;
                    }
                    key.hoveredOver = true;
                    invalidateKey(this.mCurrentHoverKeyIndex);
                    this.mKeyboardActionListener.onHoverEnter(key);
                }
            }
        } else if (motionEvent.getAction() == 10) {
            if (i != -1 && keys.size() > i) {
                Keyboard.Key key2 = keys.get(i);
                if (isEmptyTypeaheadSuggestion(key2)) {
                    return true;
                }
                key2.hoveredOver = false;
                invalidateKey(i);
                this.mKeyboardActionListener.onHoverExit();
            }
            this.mCurrentHoverKeyIndex = -1;
        } else if (motionEvent.getAction() == 7) {
            if (this.mCurrentHoverKeyIndex != -1) {
                int size2 = keys.size();
                int i3 = this.mCurrentHoverKeyIndex;
                if (size2 > i3) {
                    Keyboard.Key key3 = keys.get(i3);
                    if (isEmptyTypeaheadSuggestion(key3)) {
                        return true;
                    }
                    invalidateKey(this.mCurrentHoverKeyIndex);
                    if (i != this.mCurrentHoverKeyIndex) {
                        key3.hoveredOver = true;
                        this.mKeyboardActionListener.onHoverEnter(key3);
                    }
                }
            }
            if (i != this.mCurrentHoverKeyIndex && i != -1 && keys.size() > i) {
                Keyboard.Key key4 = keys.get(i);
                if (isEmptyTypeaheadSuggestion(key4)) {
                    return true;
                }
                key4.hoveredOver = false;
                invalidateKey(i);
            }
        }
        return true;
    }

    private static boolean isEmptyTypeaheadSuggestion(Keyboard.Key key) {
        return KeyCode.WORD_PREDICTION.value == key.codes.get(0).intValue() && TextUtils.isEmpty(key.text);
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x0095  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0251  */
    @Override // android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onTouchEvent(android.view.MotionEvent r22) {
        /*
            Method dump skipped, instructions count: 621
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.keyboardv2.KeyboardView.onTouchEvent(android.view.MotionEvent):boolean");
    }

    private void removeMessages() {
        Handler handler = this.mHandler;
        if (handler != null) {
            handler.removeMessages(1);
            this.mHandler.removeMessages(2);
        }
    }

    @Override // android.view.View
    public void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        removeMessages();
        this.mBuffer = null;
        this.mCanvas = null;
    }
}
