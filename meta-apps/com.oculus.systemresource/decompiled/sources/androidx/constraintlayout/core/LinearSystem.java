package androidx.constraintlayout.core;

import androidx.constraintlayout.core.SolverVariable;
import androidx.constraintlayout.core.widgets.ConstraintAnchor;
import androidx.constraintlayout.core.widgets.ConstraintWidget;
import com.oculus.systemresource.ui.memory.MemoryProcessView;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class LinearSystem {
    private static long ARRAY_ROW_CREATION = 0;
    private static int POOL_SIZE = 1000;
    public static boolean SIMPLIFY_SYNONYMS = true;
    private static boolean SKIP_COLUMNS = true;
    private static boolean USE_BASIC_SYNONYMS = true;
    public static boolean USE_DEPENDENCY_ORDERING = false;
    public static Metrics sMetrics;
    private boolean[] mAlreadyTestedCandidates;
    private Cache mCache;
    private Row mGoal;
    private int mMaxColumns;
    private int mMaxRows;
    private int mNumColumns;
    private int mNumRows;
    private SolverVariable[] mPoolVariables;
    private int mPoolVariablesCount;
    private ArrayRow[] mRows;
    private Row mTempGoal;
    public boolean newgraphOptimizer;
    public boolean hasSimpleDefinition = false;
    private int mVariablesID = 0;
    private int TABLE_SIZE = 32;

    interface Row {
        void addError(SolverVariable solverVariable);

        void clear();

        SolverVariable getKey();

        SolverVariable getPivotCandidate$ccfeda3(boolean[] zArr);

        void initFromRow(Row row);

        boolean isEmpty();
    }

    public LinearSystem() {
        int i = this.TABLE_SIZE;
        this.mMaxColumns = i;
        this.mRows = null;
        this.newgraphOptimizer = false;
        this.mAlreadyTestedCandidates = new boolean[i];
        this.mNumColumns = 1;
        this.mNumRows = 0;
        this.mMaxRows = i;
        this.mPoolVariables = new SolverVariable[POOL_SIZE];
        this.mPoolVariablesCount = 0;
        this.mRows = new ArrayRow[i];
        releaseRows();
        this.mCache = new Cache();
        this.mGoal = new PriorityGoalRow(this.mCache);
        this.mTempGoal = new ArrayRow(this.mCache);
    }

    public static void fillMetrics(Metrics metrics) {
        sMetrics = metrics;
    }

    public static Metrics getMetrics() {
        return sMetrics;
    }

    private void increaseTableSize() {
        this.TABLE_SIZE <<= 1;
        this.mRows = (ArrayRow[]) Arrays.copyOf(this.mRows, this.TABLE_SIZE);
        Cache cache = this.mCache;
        cache.mIndexedVariables = (SolverVariable[]) Arrays.copyOf(cache.mIndexedVariables, this.TABLE_SIZE);
        int i = this.TABLE_SIZE;
        this.mAlreadyTestedCandidates = new boolean[i];
        this.mMaxColumns = i;
        this.mMaxRows = i;
        Metrics metrics = sMetrics;
        if (metrics != null) {
            metrics.tableSizeIncrease++;
            Metrics metrics2 = sMetrics;
            metrics2.maxTableSize = Math.max(metrics2.maxTableSize, this.TABLE_SIZE);
        }
    }

    private void releaseRows() {
        for (int i = 0; i < this.mNumRows; i++) {
            ArrayRow arrayRow = this.mRows[i];
            if (arrayRow != null) {
                this.mCache.arrayRowPool.release(arrayRow);
            }
            this.mRows[i] = null;
        }
    }

    public final void reset() {
        for (int i = 0; i < this.mCache.mIndexedVariables.length; i++) {
            SolverVariable solverVariable = this.mCache.mIndexedVariables[i];
            if (solverVariable != null) {
                solverVariable.reset();
            }
        }
        this.mCache.solverVariablePool.releaseAll(this.mPoolVariables, this.mPoolVariablesCount);
        this.mPoolVariablesCount = 0;
        Arrays.fill(this.mCache.mIndexedVariables, (Object) null);
        this.mVariablesID = 0;
        this.mGoal.clear();
        this.mNumColumns = 1;
        releaseRows();
        this.mNumRows = 0;
        this.mTempGoal = new ArrayRow(this.mCache);
    }

    public final SolverVariable createObjectVariable(Object obj) {
        SolverVariable solverVariable = null;
        if (obj == null) {
            return null;
        }
        if (this.mNumColumns + 1 >= this.mMaxColumns) {
            increaseTableSize();
        }
        if (obj instanceof ConstraintAnchor) {
            ConstraintAnchor constraintAnchor = (ConstraintAnchor) obj;
            solverVariable = constraintAnchor.getSolverVariable();
            if (solverVariable == null) {
                constraintAnchor.resetSolverVariable$7ccc8110();
                solverVariable = constraintAnchor.getSolverVariable();
            }
            if (solverVariable.id == -1 || solverVariable.id > this.mVariablesID || this.mCache.mIndexedVariables[solverVariable.id] == null) {
                if (solverVariable.id != -1) {
                    solverVariable.reset();
                }
                this.mVariablesID++;
                this.mNumColumns++;
                solverVariable.id = this.mVariablesID;
                solverVariable.mType$65427332 = SolverVariable.Type.UNRESTRICTED$65427332;
                this.mCache.mIndexedVariables[this.mVariablesID] = solverVariable;
            }
        }
        return solverVariable;
    }

    public final ArrayRow createRow() {
        ArrayRow acquire = this.mCache.arrayRowPool.acquire();
        if (acquire == null) {
            acquire = new ArrayRow(this.mCache);
            ARRAY_ROW_CREATION++;
        } else {
            acquire.variable = null;
            acquire.variables.clear();
            acquire.constantValue = MemoryProcessView.INVISIBLE_ALPHA;
            acquire.isSimpleDefinition = false;
        }
        SolverVariable.increaseErrorId();
        return acquire;
    }

    private SolverVariable createSlackVariable() {
        Metrics metrics = sMetrics;
        if (metrics != null) {
            metrics.slackvariables++;
        }
        if (this.mNumColumns + 1 >= this.mMaxColumns) {
            increaseTableSize();
        }
        SolverVariable acquireSolverVariable$4569f281$3c6177ec = acquireSolverVariable$4569f281$3c6177ec(SolverVariable.Type.SLACK$65427332);
        this.mVariablesID++;
        this.mNumColumns++;
        acquireSolverVariable$4569f281$3c6177ec.id = this.mVariablesID;
        this.mCache.mIndexedVariables[this.mVariablesID] = acquireSolverVariable$4569f281$3c6177ec;
        return acquireSolverVariable$4569f281$3c6177ec;
    }

    private void addSingleError(ArrayRow arrayRow, int i, int i2) {
        arrayRow.variables.put(createErrorVariable$3c6177ec(i2), i);
    }

    public final SolverVariable createErrorVariable$3c6177ec(int i) {
        Metrics metrics = sMetrics;
        if (metrics != null) {
            metrics.errors++;
        }
        if (this.mNumColumns + 1 >= this.mMaxColumns) {
            increaseTableSize();
        }
        SolverVariable acquireSolverVariable$4569f281$3c6177ec = acquireSolverVariable$4569f281$3c6177ec(SolverVariable.Type.ERROR$65427332);
        this.mVariablesID++;
        this.mNumColumns++;
        acquireSolverVariable$4569f281$3c6177ec.id = this.mVariablesID;
        acquireSolverVariable$4569f281$3c6177ec.strength = i;
        this.mCache.mIndexedVariables[this.mVariablesID] = acquireSolverVariable$4569f281$3c6177ec;
        this.mGoal.addError(acquireSolverVariable$4569f281$3c6177ec);
        return acquireSolverVariable$4569f281$3c6177ec;
    }

    private SolverVariable acquireSolverVariable$4569f281$3c6177ec(int i) {
        SolverVariable acquire = this.mCache.solverVariablePool.acquire();
        if (acquire == null) {
            acquire = new SolverVariable(i);
            acquire.mType$65427332 = i;
        } else {
            acquire.reset();
            acquire.mType$65427332 = i;
        }
        int i2 = this.mPoolVariablesCount;
        int i3 = POOL_SIZE;
        if (i2 >= i3) {
            POOL_SIZE = i3 << 1;
            this.mPoolVariables = (SolverVariable[]) Arrays.copyOf(this.mPoolVariables, POOL_SIZE);
        }
        SolverVariable[] solverVariableArr = this.mPoolVariables;
        int i4 = this.mPoolVariablesCount;
        this.mPoolVariablesCount = i4 + 1;
        solverVariableArr[i4] = acquire;
        return acquire;
    }

    public static int getObjectVariableValue(Object obj) {
        SolverVariable solverVariable = ((ConstraintAnchor) obj).getSolverVariable();
        if (solverVariable != null) {
            return (int) (solverVariable.computedValue + 0.5f);
        }
        return 0;
    }

    public final void minimize() throws Exception {
        float f;
        boolean z;
        long j;
        boolean z2;
        Metrics metrics = sMetrics;
        long j2 = 1;
        if (metrics != null) {
            metrics.minimize++;
        }
        if (this.mGoal.isEmpty()) {
            computeValues();
            return;
        }
        int i = 1;
        if (this.newgraphOptimizer) {
            Metrics metrics2 = sMetrics;
            if (metrics2 != null) {
                metrics2.graphOptimizer++;
            }
            int i2 = 0;
            while (true) {
                if (i2 >= this.mNumRows) {
                    z2 = true;
                    break;
                } else {
                    if (!this.mRows[i2].isSimpleDefinition) {
                        z2 = false;
                        break;
                    }
                    i2++;
                }
            }
            if (z2) {
                Metrics metrics3 = sMetrics;
                if (metrics3 != null) {
                    metrics3.fullySolved++;
                }
                computeValues();
                return;
            }
        }
        Row row = this.mGoal;
        Metrics metrics4 = sMetrics;
        if (metrics4 != null) {
            metrics4.minimizeGoal++;
            Metrics metrics5 = sMetrics;
            metrics5.maxVariables = Math.max(metrics5.maxVariables, this.mNumColumns);
            Metrics metrics6 = sMetrics;
            metrics6.maxRows = Math.max(metrics6.maxRows, this.mNumRows);
        }
        int i3 = 0;
        while (true) {
            int i4 = this.mNumRows;
            f = MemoryProcessView.INVISIBLE_ALPHA;
            if (i3 >= i4) {
                z = false;
                break;
            } else {
                if (this.mRows[i3].variable.mType$65427332 != SolverVariable.Type.UNRESTRICTED$65427332 && this.mRows[i3].constantValue < MemoryProcessView.INVISIBLE_ALPHA) {
                    z = true;
                    break;
                }
                i3++;
            }
        }
        if (z) {
            boolean z3 = false;
            int i5 = 0;
            while (!z3) {
                Metrics metrics7 = sMetrics;
                if (metrics7 != null) {
                    metrics7.bfs += j2;
                }
                i5 += i;
                int i6 = 0;
                int i7 = -1;
                int i8 = -1;
                float f2 = Float.MAX_VALUE;
                int i9 = 0;
                while (i6 < this.mNumRows) {
                    ArrayRow arrayRow = this.mRows[i6];
                    if (arrayRow.variable.mType$65427332 != SolverVariable.Type.UNRESTRICTED$65427332 && !arrayRow.isSimpleDefinition && arrayRow.constantValue < f) {
                        int i10 = 9;
                        if (SKIP_COLUMNS) {
                            int currentSize = arrayRow.variables.getCurrentSize();
                            int i11 = i9;
                            float f3 = f2;
                            int i12 = i8;
                            int i13 = i7;
                            int i14 = 0;
                            while (i14 < currentSize) {
                                SolverVariable variable = arrayRow.variables.getVariable(i14);
                                float f4 = arrayRow.variables.get(variable);
                                if (f4 > f) {
                                    int i15 = i11;
                                    float f5 = f3;
                                    int i16 = i12;
                                    int i17 = i13;
                                    int i18 = 0;
                                    while (i18 < i10) {
                                        float f6 = variable.strengthVector[i18] / f4;
                                        if ((f6 < f5 && i18 == i15) || i18 > i15) {
                                            f5 = f6;
                                            i17 = i6;
                                            i16 = variable.id;
                                            i15 = i18;
                                        }
                                        i18++;
                                        i10 = 9;
                                    }
                                    i13 = i17;
                                    i12 = i16;
                                    f3 = f5;
                                    i11 = i15;
                                }
                                i14++;
                                i10 = 9;
                            }
                            i7 = i13;
                            i8 = i12;
                            f2 = f3;
                            i9 = i11;
                        } else {
                            int i19 = 1;
                            while (i19 < this.mNumColumns) {
                                SolverVariable solverVariable = this.mCache.mIndexedVariables[i19];
                                float f7 = arrayRow.variables.get(solverVariable);
                                if (f7 > f) {
                                    for (int i20 = 0; i20 < 9; i20++) {
                                        float f8 = solverVariable.strengthVector[i20] / f7;
                                        if ((f8 < f2 && i20 == i9) || i20 > i9) {
                                            i8 = i19;
                                            i9 = i20;
                                            f2 = f8;
                                            i7 = i6;
                                        }
                                    }
                                }
                                i19++;
                                f = MemoryProcessView.INVISIBLE_ALPHA;
                            }
                        }
                    }
                    i6++;
                    f = MemoryProcessView.INVISIBLE_ALPHA;
                }
                if (i7 != -1) {
                    ArrayRow arrayRow2 = this.mRows[i7];
                    arrayRow2.variable.definitionId = -1;
                    Metrics metrics8 = sMetrics;
                    if (metrics8 != null) {
                        j = 1;
                        metrics8.pivots++;
                    } else {
                        j = 1;
                    }
                    arrayRow2.pivot(this.mCache.mIndexedVariables[i8]);
                    arrayRow2.variable.definitionId = i7;
                    arrayRow2.variable.updateReferencesWithNewDefinition(this, arrayRow2);
                } else {
                    j = 1;
                    z3 = true;
                }
                if (i5 > this.mNumColumns / 2) {
                    z3 = true;
                }
                j2 = j;
                i = 1;
                f = MemoryProcessView.INVISIBLE_ALPHA;
            }
        }
        optimize$2241132d(row);
        computeValues();
    }

    /* JADX WARN: Removed duplicated region for block: B:95:0x0146 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void addConstraint(androidx.constraintlayout.core.ArrayRow r11) {
        /*
            Method dump skipped, instructions count: 334
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.constraintlayout.core.LinearSystem.addConstraint(androidx.constraintlayout.core.ArrayRow):void");
    }

    private final void addRow(ArrayRow arrayRow) {
        int i;
        if (SIMPLIFY_SYNONYMS && arrayRow.isSimpleDefinition) {
            arrayRow.variable.setFinalValue(this, arrayRow.constantValue);
        } else {
            this.mRows[this.mNumRows] = arrayRow;
            SolverVariable solverVariable = arrayRow.variable;
            int i2 = this.mNumRows;
            solverVariable.definitionId = i2;
            this.mNumRows = i2 + 1;
            arrayRow.variable.updateReferencesWithNewDefinition(this, arrayRow);
        }
        if (SIMPLIFY_SYNONYMS && this.hasSimpleDefinition) {
            int i3 = 0;
            while (i3 < this.mNumRows) {
                if (this.mRows[i3] == null) {
                    System.out.println("WTF");
                }
                ArrayRow[] arrayRowArr = this.mRows;
                if (arrayRowArr[i3] != null && arrayRowArr[i3].isSimpleDefinition) {
                    ArrayRow arrayRow2 = this.mRows[i3];
                    arrayRow2.variable.setFinalValue(this, arrayRow2.constantValue);
                    this.mCache.arrayRowPool.release(arrayRow2);
                    this.mRows[i3] = null;
                    int i4 = i3 + 1;
                    int i5 = i4;
                    while (true) {
                        i = this.mNumRows;
                        if (i4 >= i) {
                            break;
                        }
                        ArrayRow[] arrayRowArr2 = this.mRows;
                        int i6 = i4 - 1;
                        arrayRowArr2[i6] = arrayRowArr2[i4];
                        if (arrayRowArr2[i6].variable.definitionId == i4) {
                            this.mRows[i6].variable.definitionId = i6;
                        }
                        i5 = i4;
                        i4++;
                    }
                    if (i5 < i) {
                        this.mRows[i5] = null;
                    }
                    this.mNumRows--;
                    i3--;
                }
                i3++;
            }
            this.hasSimpleDefinition = false;
        }
    }

    private final int optimize$2241132d(Row row) {
        Metrics metrics = sMetrics;
        if (metrics != null) {
            metrics.optimize++;
        }
        for (int i = 0; i < this.mNumColumns; i++) {
            this.mAlreadyTestedCandidates[i] = false;
        }
        boolean z = false;
        int i2 = 0;
        while (!z) {
            Metrics metrics2 = sMetrics;
            if (metrics2 != null) {
                metrics2.iterations++;
            }
            i2++;
            if (i2 >= this.mNumColumns * 2) {
                return i2;
            }
            if (row.getKey() != null) {
                this.mAlreadyTestedCandidates[row.getKey().id] = true;
            }
            SolverVariable pivotCandidate$ccfeda3 = row.getPivotCandidate$ccfeda3(this.mAlreadyTestedCandidates);
            if (pivotCandidate$ccfeda3 != null) {
                if (this.mAlreadyTestedCandidates[pivotCandidate$ccfeda3.id]) {
                    return i2;
                }
                this.mAlreadyTestedCandidates[pivotCandidate$ccfeda3.id] = true;
            }
            if (pivotCandidate$ccfeda3 != null) {
                int i3 = -1;
                float f = Float.MAX_VALUE;
                for (int i4 = 0; i4 < this.mNumRows; i4++) {
                    ArrayRow arrayRow = this.mRows[i4];
                    if (arrayRow.variable.mType$65427332 != SolverVariable.Type.UNRESTRICTED$65427332 && !arrayRow.isSimpleDefinition && arrayRow.hasVariable(pivotCandidate$ccfeda3)) {
                        float f2 = arrayRow.variables.get(pivotCandidate$ccfeda3);
                        if (f2 < MemoryProcessView.INVISIBLE_ALPHA) {
                            float f3 = (-arrayRow.constantValue) / f2;
                            if (f3 < f) {
                                i3 = i4;
                                f = f3;
                            }
                        }
                    }
                }
                if (i3 >= 0) {
                    ArrayRow arrayRow2 = this.mRows[i3];
                    arrayRow2.variable.definitionId = -1;
                    Metrics metrics3 = sMetrics;
                    if (metrics3 != null) {
                        metrics3.pivots++;
                    }
                    arrayRow2.pivot(pivotCandidate$ccfeda3);
                    arrayRow2.variable.definitionId = i3;
                    arrayRow2.variable.updateReferencesWithNewDefinition(this, arrayRow2);
                }
            } else {
                z = true;
            }
        }
        return i2;
    }

    private void computeValues() {
        for (int i = 0; i < this.mNumRows; i++) {
            ArrayRow arrayRow = this.mRows[i];
            arrayRow.variable.computedValue = arrayRow.constantValue;
        }
    }

    public final Cache getCache() {
        return this.mCache;
    }

    public final void addGreaterThan(SolverVariable solverVariable, SolverVariable solverVariable2, int i, int i2) {
        ArrayRow createRow = createRow();
        SolverVariable createSlackVariable = createSlackVariable();
        createSlackVariable.strength = 0;
        createRow.createRowGreaterThan(solverVariable, solverVariable2, createSlackVariable, i);
        if (i2 != 8) {
            addSingleError(createRow, (int) (createRow.variables.get(createSlackVariable) * (-1.0f)), i2);
        }
        addConstraint(createRow);
    }

    public final void addGreaterBarrier$2cc44726(SolverVariable solverVariable, SolverVariable solverVariable2, int i) {
        ArrayRow createRow = createRow();
        SolverVariable createSlackVariable = createSlackVariable();
        createSlackVariable.strength = 0;
        createRow.createRowGreaterThan(solverVariable, solverVariable2, createSlackVariable, i);
        addConstraint(createRow);
    }

    public final void addLowerThan(SolverVariable solverVariable, SolverVariable solverVariable2, int i, int i2) {
        ArrayRow createRow = createRow();
        SolverVariable createSlackVariable = createSlackVariable();
        createSlackVariable.strength = 0;
        createRow.createRowLowerThan(solverVariable, solverVariable2, createSlackVariable, i);
        if (i2 != 8) {
            addSingleError(createRow, (int) (createRow.variables.get(createSlackVariable) * (-1.0f)), i2);
        }
        addConstraint(createRow);
    }

    public final void addLowerBarrier$2cc44726(SolverVariable solverVariable, SolverVariable solverVariable2, int i) {
        ArrayRow createRow = createRow();
        SolverVariable createSlackVariable = createSlackVariable();
        createSlackVariable.strength = 0;
        createRow.createRowLowerThan(solverVariable, solverVariable2, createSlackVariable, i);
        addConstraint(createRow);
    }

    public final void addCentering(SolverVariable solverVariable, SolverVariable solverVariable2, int i, float f, SolverVariable solverVariable3, SolverVariable solverVariable4, int i2, int i3) {
        ArrayRow createRow = createRow();
        if (solverVariable2 == solverVariable3) {
            createRow.variables.put(solverVariable, 1.0f);
            createRow.variables.put(solverVariable4, 1.0f);
            createRow.variables.put(solverVariable2, -2.0f);
        } else if (f == 0.5f) {
            createRow.variables.put(solverVariable, 1.0f);
            createRow.variables.put(solverVariable2, -1.0f);
            createRow.variables.put(solverVariable3, -1.0f);
            createRow.variables.put(solverVariable4, 1.0f);
            if (i > 0 || i2 > 0) {
                createRow.constantValue = (-i) + i2;
            }
        } else if (f <= MemoryProcessView.INVISIBLE_ALPHA) {
            createRow.variables.put(solverVariable, -1.0f);
            createRow.variables.put(solverVariable2, 1.0f);
            createRow.constantValue = i;
        } else if (f >= 1.0f) {
            createRow.variables.put(solverVariable4, -1.0f);
            createRow.variables.put(solverVariable3, 1.0f);
            createRow.constantValue = -i2;
        } else {
            float f2 = 1.0f - f;
            createRow.variables.put(solverVariable, 1.0f * f2);
            createRow.variables.put(solverVariable2, f2 * (-1.0f));
            createRow.variables.put(solverVariable3, (-1.0f) * f);
            createRow.variables.put(solverVariable4, f);
            if (i > 0 || i2 > 0) {
                createRow.constantValue = ((-i) * f2) + (i2 * f);
            }
        }
        if (i3 != 8) {
            createRow.addError(this, i3);
        }
        addConstraint(createRow);
    }

    public final void addRatio$2465eef8(SolverVariable solverVariable, SolverVariable solverVariable2, SolverVariable solverVariable3, SolverVariable solverVariable4, float f) {
        ArrayRow createRow = createRow();
        createRow.createRowDimensionRatio(solverVariable, solverVariable2, solverVariable3, solverVariable4, f);
        addConstraint(createRow);
    }

    public final ArrayRow addEquality(SolverVariable solverVariable, SolverVariable solverVariable2, int i, int i2) {
        if (USE_BASIC_SYNONYMS && i2 == 8 && solverVariable2.isFinalValue && solverVariable.definitionId == -1) {
            solverVariable.setFinalValue(this, solverVariable2.computedValue + i);
            return null;
        }
        ArrayRow createRow = createRow();
        boolean z = false;
        if (i != 0) {
            if (i < 0) {
                i *= -1;
                z = true;
            }
            createRow.constantValue = i;
        }
        if (!z) {
            createRow.variables.put(solverVariable, -1.0f);
            createRow.variables.put(solverVariable2, 1.0f);
        } else {
            createRow.variables.put(solverVariable, 1.0f);
            createRow.variables.put(solverVariable2, -1.0f);
        }
        if (i2 != 8) {
            createRow.addError(this, i2);
        }
        addConstraint(createRow);
        return createRow;
    }

    public final void addEquality(SolverVariable solverVariable, int i) {
        if (USE_BASIC_SYNONYMS && solverVariable.definitionId == -1) {
            solverVariable.setFinalValue(this, i);
            return;
        }
        int i2 = solverVariable.definitionId;
        if (solverVariable.definitionId != -1) {
            ArrayRow arrayRow = this.mRows[i2];
            if (arrayRow.isSimpleDefinition) {
                arrayRow.constantValue = i;
                return;
            }
            if (arrayRow.variables.getCurrentSize() == 0) {
                arrayRow.isSimpleDefinition = true;
                arrayRow.constantValue = i;
                return;
            }
            ArrayRow createRow = createRow();
            if (i < 0) {
                createRow.constantValue = i * (-1);
                createRow.variables.put(solverVariable, 1.0f);
            } else {
                createRow.constantValue = i;
                createRow.variables.put(solverVariable, -1.0f);
            }
            addConstraint(createRow);
            return;
        }
        ArrayRow createRow2 = createRow();
        createRow2.variable = solverVariable;
        float f = i;
        solverVariable.computedValue = f;
        createRow2.constantValue = f;
        createRow2.isSimpleDefinition = true;
        addConstraint(createRow2);
    }

    public static ArrayRow createRowDimensionPercent(LinearSystem linearSystem, SolverVariable solverVariable, SolverVariable solverVariable2, float f) {
        ArrayRow createRow = linearSystem.createRow();
        createRow.variables.put(solverVariable, -1.0f);
        createRow.variables.put(solverVariable2, f);
        return createRow;
    }

    public final void addCenterPoint(ConstraintWidget constraintWidget, ConstraintWidget constraintWidget2, float f, int i) {
        SolverVariable createObjectVariable = createObjectVariable(constraintWidget.getAnchor(ConstraintAnchor.Type.LEFT));
        SolverVariable createObjectVariable2 = createObjectVariable(constraintWidget.getAnchor(ConstraintAnchor.Type.TOP));
        SolverVariable createObjectVariable3 = createObjectVariable(constraintWidget.getAnchor(ConstraintAnchor.Type.RIGHT));
        SolverVariable createObjectVariable4 = createObjectVariable(constraintWidget.getAnchor(ConstraintAnchor.Type.BOTTOM));
        SolverVariable createObjectVariable5 = createObjectVariable(constraintWidget2.getAnchor(ConstraintAnchor.Type.LEFT));
        SolverVariable createObjectVariable6 = createObjectVariable(constraintWidget2.getAnchor(ConstraintAnchor.Type.TOP));
        SolverVariable createObjectVariable7 = createObjectVariable(constraintWidget2.getAnchor(ConstraintAnchor.Type.RIGHT));
        SolverVariable createObjectVariable8 = createObjectVariable(constraintWidget2.getAnchor(ConstraintAnchor.Type.BOTTOM));
        ArrayRow createRow = createRow();
        double d = f;
        double sin = Math.sin(d);
        double d2 = i;
        Double.isNaN(d2);
        createRow.createRowWithAngle(createObjectVariable2, createObjectVariable4, createObjectVariable6, createObjectVariable8, (float) (sin * d2));
        addConstraint(createRow);
        ArrayRow createRow2 = createRow();
        double cos = Math.cos(d);
        Double.isNaN(d2);
        createRow2.createRowWithAngle(createObjectVariable, createObjectVariable3, createObjectVariable5, createObjectVariable7, (float) (cos * d2));
        addConstraint(createRow2);
    }
}
