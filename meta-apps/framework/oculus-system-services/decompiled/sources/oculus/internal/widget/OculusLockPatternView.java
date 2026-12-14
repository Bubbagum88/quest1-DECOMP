package oculus.internal.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Path;
import android.graphics.Rect;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.util.Pair;
import com.android.internal.widget.LockPatternUtils;
import com.android.internal.widget.LockPatternView;
import com.oculus.os.platform.internal.R;
import java.lang.reflect.Array;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import oculus.internal.CanvasCompat;

/* loaded from: classes.dex */
public class OculusLockPatternView extends LockPatternView {
    private static final int GAP_COL = 2;
    private static final int NUM_COLS = 5;
    private static final int NUM_DOTS = 8;
    private static final int NUM_ROWS = 3;
    private static final float OUTER_COL_OFFSET = 0.4f;
    private static final String TAG = "OculusLockPatternView";
    private static final Map<Pair<Integer, Integer>, Pair<Integer, Integer>> gridToOvalMap;
    private static final Map<Pair<Integer, Integer>, Pair<Integer, Integer>> ovalToGridMap = new HashMap();
    private final Rect mPatternBounds;
    private int mUnselectedColor;

    static {
        ovalToGridMap.put(new Pair<>(1, 4), new Pair<>(0, 0));
        ovalToGridMap.put(new Pair<>(0, 3), new Pair<>(0, 1));
        ovalToGridMap.put(new Pair<>(0, 2), new Pair<>(0, 2));
        ovalToGridMap.put(new Pair<>(0, 1), new Pair<>(1, 0));
        ovalToGridMap.put(new Pair<>(1, 0), new Pair<>(1, 1));
        ovalToGridMap.put(new Pair<>(2, 1), new Pair<>(1, 2));
        ovalToGridMap.put(new Pair<>(2, 2), new Pair<>(2, 0));
        ovalToGridMap.put(new Pair<>(2, 3), new Pair<>(2, 1));
        gridToOvalMap = new HashMap();
        for (Pair<Integer, Integer> pair : ovalToGridMap.keySet()) {
            gridToOvalMap.put(ovalToGridMap.get(pair), pair);
        }
    }

    public static final class Cell extends LockPatternView.Cell {
        private static final LockPatternView.Cell[][] sCells = createCells();

        private static LockPatternView.Cell[][] createCells() {
            Cell[][] cellArr = (Cell[][]) Array.newInstance((Class<?>) Cell.class, 3, 5);
            for (int i = 0; i < 3; i++) {
                for (int i2 = 0; i2 < 5; i2++) {
                    cellArr[i][i2] = new Cell(i, i2);
                }
            }
            return cellArr;
        }

        private Cell(int i, int i2) {
            checkRange(i, i2);
            this.row = i;
            this.column = i2;
        }

        public static LockPatternView.Cell of(int i, int i2) {
            checkRange(i, i2);
            return sCells[i][i2];
        }

        private static void checkRange(int i, int i2) {
            if (i < 0 || i > 3) {
                throw new IllegalArgumentException("row must be in range 0-3");
            }
            if (i2 < 0 || i2 > 5) {
                throw new IllegalArgumentException("column must be in range 0-5");
            }
        }
    }

    public OculusLockPatternView(Context context) {
        this(context, null);
    }

    public OculusLockPatternView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mPatternBounds = new Rect();
        setFadePattern(false);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.OculusLockPatternView);
        this.mUnselectedColor = context.getColor(android.R.color.car_purple_200);
        this.mUnselectedColor = obtainStyledAttributes.getColor(0, this.mUnselectedColor);
        this.mCellStates = (LockPatternView.CellState[][]) Array.newInstance((Class<?>) LockPatternView.CellState.class, 3, 5);
        for (int i = 0; i < 3; i++) {
            for (int i2 = 0; i2 < 5; i2++) {
                this.mCellStates[i][i2] = new LockPatternView.CellState();
                this.mCellStates[i][i2].radius = this.mDotSize / 2;
                this.mCellStates[i][i2].row = i;
                this.mCellStates[i][i2].col = i2;
            }
        }
        this.mPatternDrawLookup = (boolean[][]) Array.newInstance((Class<?>) boolean.class, 3, 5);
        this.mPattern = new ArrayList(8);
    }

    protected void clearPatternDrawLookup() {
        for (int i = 0; i < 3; i++) {
            for (int i2 = 0; i2 < 5; i2++) {
                this.mPatternDrawLookup[i][i2] = false;
            }
        }
    }

    protected void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        this.mSquareWidth = ((i - this.mPaddingLeft) - this.mPaddingRight) / 5.0f;
        this.mSquareHeight = ((i2 - this.mPaddingTop) - this.mPaddingBottom) / 3.0f;
        this.mPatternBounds.set((int) getCenterXForColumn(0), (int) getCenterYForRow(0), (int) getCenterXForColumn(4), (int) getCenterYForRow(2));
    }

    protected LockPatternView.Cell detectAndAddHit(float f, float f2) {
        LockPatternView.Cell checkForNewHit = checkForNewHit(f, f2);
        LockPatternView.Cell cell = null;
        if (checkForNewHit == null) {
            return null;
        }
        ArrayList arrayList = this.mPattern;
        if (!arrayList.isEmpty()) {
            LockPatternView.Cell cell2 = (LockPatternView.Cell) arrayList.get(arrayList.size() - 1);
            int i = checkForNewHit.row - cell2.row;
            if (Math.abs(checkForNewHit.column - cell2.column) == 2 && Math.abs(i) == 0) {
                cell = Cell.of(cell2.row, 2);
            }
        }
        if (cell != null && !this.mPatternDrawLookup[cell.row][cell.column]) {
            addCellToPattern(cell);
        }
        addCellToPattern(checkForNewHit);
        if (isTactileFeedbackEnabled()) {
            performHapticFeedback(1, 3);
        }
        return checkForNewHit;
    }

    protected LockPatternView.Cell checkForNewHit(float f, float f2) {
        int columnHit;
        int rowHit = getRowHit(f2);
        if (rowHit < 0 || (columnHit = getColumnHit(f)) < 0 || this.mPatternDrawLookup[rowHit][columnHit] || !ovalToGridMap.keySet().contains(new Pair(Integer.valueOf(rowHit), Integer.valueOf(columnHit)))) {
            return null;
        }
        return Cell.of(rowHit, columnHit);
    }

    protected int getColumnHit(float f) {
        float f2 = (this.mSquareWidth * this.mHitFactor) / 2.0f;
        for (int i = 0; i < 5; i++) {
            float centerXForColumn = getCenterXForColumn(i);
            if (f >= centerXForColumn - f2 && f <= centerXForColumn + f2) {
                return i;
            }
        }
        return -1;
    }

    protected void cancelLineAnimations() {
        for (int i = 0; i < 3; i++) {
            for (int i2 = 0; i2 < 5; i2++) {
                LockPatternView.CellState cellState = this.mCellStates[i][i2];
                if (cellState.lineAnimator != null) {
                    cellState.lineAnimator.cancel();
                    cellState.lineEndX = Float.MIN_VALUE;
                    cellState.lineEndY = Float.MIN_VALUE;
                }
            }
        }
    }

    protected void onDraw(Canvas canvas) {
        int i;
        ArrayList arrayList = this.mPattern;
        int size = arrayList.size();
        boolean[][] zArr = this.mPatternDrawLookup;
        Path path = this.mCurrentPath;
        path.rewind();
        int i2 = 0;
        for (int i3 = 0; i3 < 3; i3++) {
            float centerYForRow = getCenterYForRow(i3);
            int i4 = 0;
            while (i4 < 5) {
                if (!ovalToGridMap.keySet().contains(new Pair(Integer.valueOf(i3), Integer.valueOf(i4)))) {
                    i = i4;
                } else {
                    LockPatternView.CellState cellState = this.mCellStates[i3][i4];
                    float centerXForColumn = getCenterXForColumn(i4);
                    float f = cellState.translationY;
                    if (isHardwareAccelerated() && cellState.hwAnimating) {
                        new CanvasCompat(canvas).drawCircle(cellState.hwCenterX, cellState.hwCenterY, cellState.hwRadius, cellState.hwPaint);
                        i = i4;
                    } else {
                        i = i4;
                        drawCircle(canvas, (int) centerXForColumn, ((int) centerYForRow) + f, cellState.radius, zArr[i3][i4], cellState.alpha);
                    }
                }
                i4 = i + 1;
            }
        }
        if (!isInStealthMode()) {
            this.mPathPaint.setColor(getCurrentColor(true));
            float f2 = 0.0f;
            float f3 = 0.0f;
            boolean z = false;
            while (i2 < size) {
                LockPatternView.Cell cell = (LockPatternView.Cell) arrayList.get(i2);
                if (!zArr[cell.row][cell.column]) {
                    break;
                }
                float centerXForColumn2 = getCenterXForColumn(cell.column);
                float centerYForRow2 = getCenterYForRow(cell.row);
                if (i2 != 0) {
                    LockPatternView.CellState cellState2 = this.mCellStates[cell.row][cell.column];
                    path.rewind();
                    path.moveTo(f2, f3);
                    if (cellState2.lineEndX != Float.MIN_VALUE && cellState2.lineEndY != Float.MIN_VALUE) {
                        path.lineTo(cellState2.lineEndX, cellState2.lineEndY);
                    } else {
                        path.lineTo(centerXForColumn2, centerYForRow2);
                    }
                    canvas.drawPath(path, this.mPathPaint);
                }
                i2++;
                f2 = centerXForColumn2;
                z = true;
                f3 = centerYForRow2;
            }
            if ((this.mPatternInProgress || this.mPatternDisplayMode == LockPatternView.DisplayMode.Animate) && z) {
                path.rewind();
                path.moveTo(f2, f3);
                path.lineTo(this.mInProgressX, this.mInProgressY);
                this.mPathPaint.setAlpha((int) (calculateLastSegmentAlpha(this.mInProgressX, this.mInProgressY, f2, f3) * 255.0f));
                canvas.drawPath(path, this.mPathPaint);
            }
        }
    }

    protected float calculateLastSegmentAlpha(float f, float f2, float f3, float f4) {
        if (this.mPatternBounds.contains((int) f, (int) f2)) {
            return 1.0f;
        }
        float max = Math.max(Math.max(f - this.mPatternBounds.right, this.mPatternBounds.left - f), 0.0f);
        float max2 = Math.max(Math.max(f2 - this.mPatternBounds.bottom, this.mPatternBounds.top - f2), 0.0f);
        return 1.0f - Math.min(((float) Math.sqrt((max * max) + (max2 * max2))) / (this.mSquareWidth * 0.75f), 1.0f);
    }

    protected int getCurrentColor(boolean z) {
        if (!z || this.mInStealthMode) {
            return this.mUnselectedColor;
        }
        if (this.mPatternInProgress) {
            return this.mRegularColor;
        }
        if (this.mPatternDisplayMode == LockPatternView.DisplayMode.Wrong) {
            return this.mErrorColor;
        }
        if (this.mPatternDisplayMode == LockPatternView.DisplayMode.Correct || this.mPatternDisplayMode == LockPatternView.DisplayMode.Animate) {
            return this.mSuccessColor;
        }
        throw new IllegalStateException("unknown display mode " + this.mPatternDisplayMode);
    }

    protected float getCenterXForColumn(int i) {
        float f = this.mPaddingLeft + (i * this.mSquareWidth) + (this.mSquareWidth / 2.0f);
        if (i == 0) {
            f += this.mSquareWidth * OUTER_COL_OFFSET;
        }
        if (i == 4) {
            return f - (this.mSquareWidth * OUTER_COL_OFFSET);
        }
        return f;
    }

    public void setPattern(LockPatternView.DisplayMode displayMode, List<LockPatternView.Cell> list) {
        this.mPattern.clear();
        this.mPattern.addAll(mapGridToOval(list));
        clearPatternDrawLookup();
        Iterator it = this.mPattern.iterator();
        while (it.hasNext()) {
            LockPatternView.Cell cell = (LockPatternView.Cell) it.next();
            this.mPatternDrawLookup[cell.getRow()][cell.getColumn()] = true;
        }
        setDisplayMode(displayMode);
    }

    protected Parcelable onSaveInstanceState() {
        Parcelable onSaveInstanceState = super.onSaveInstanceState();
        byte[] patternToByteArray = LockPatternUtils.patternToByteArray(this.mPattern);
        return new LockPatternView.SavedState(onSaveInstanceState, patternToByteArray != null ? new String(patternToByteArray) : null, this.mPatternDisplayMode.ordinal(), this.mInputEnabled, this.mInStealthMode, this.mEnableHapticFeedback);
    }

    protected void notifyPatternDetected() {
        sendAccessEvent(android.R.string.ext_media_move_success_title);
        if (this.mOnPatternListener != null) {
            this.mOnPatternListener.onPatternDetected(mapOvalToGrid(this.mPattern));
        }
    }

    private static List<LockPatternView.Cell> mapOvalToGrid(List<LockPatternView.Cell> list) {
        ArrayList arrayList = new ArrayList();
        for (LockPatternView.Cell cell : list) {
            Pair<Integer, Integer> pair = ovalToGridMap.get(new Pair(Integer.valueOf(cell.row), Integer.valueOf(cell.column)));
            arrayList.add(LockPatternView.Cell.of(((Integer) pair.first).intValue(), ((Integer) pair.second).intValue()));
        }
        return arrayList;
    }

    private static List<LockPatternView.Cell> mapGridToOval(List<LockPatternView.Cell> list) {
        ArrayList arrayList = new ArrayList();
        for (LockPatternView.Cell cell : list) {
            Pair<Integer, Integer> pair = gridToOvalMap.get(new Pair(Integer.valueOf(cell.row), Integer.valueOf(cell.column)));
            arrayList.add(Cell.of(((Integer) pair.first).intValue(), ((Integer) pair.second).intValue()));
        }
        return arrayList;
    }
}
