package androidx.constraintlayout.core;

import com.oculus.systemresource.ui.memory.MemoryProcessView;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class SolverVariable implements Comparable<SolverVariable> {
    private static int uniqueErrorId = 1;
    public float computedValue;
    public boolean inGoal;
    int mType$65427332;
    public int id = -1;
    int definitionId = -1;
    public int strength = 0;
    public boolean isFinalValue = false;
    float[] strengthVector = new float[9];
    float[] goalStrengthVector = new float[9];
    private ArrayRow[] mClientEquations = new ArrayRow[16];
    private int mClientEquationsCount = 0;
    public int usageInRowCount = 0;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(SolverVariable solverVariable) {
        return this.id - solverVariable.id;
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class Type {
        public static final int UNRESTRICTED$65427332 = 1;
        public static final int CONSTANT$65427332 = 2;
        public static final int SLACK$65427332 = 3;
        public static final int ERROR$65427332 = 4;
        public static final int UNKNOWN$65427332 = 5;
        private static final /* synthetic */ int[] $VALUES$31655a57 = {UNRESTRICTED$65427332, CONSTANT$65427332, SLACK$65427332, ERROR$65427332, UNKNOWN$65427332};

        private Type(String str, int i) {
        }

        public static int[] values$722f3f48() {
            return (int[]) $VALUES$31655a57.clone();
        }
    }

    static void increaseErrorId() {
        uniqueErrorId++;
    }

    public SolverVariable(int i) {
        this.mType$65427332 = i;
    }

    public final void addToRow(ArrayRow arrayRow) {
        int i = 0;
        while (true) {
            int i2 = this.mClientEquationsCount;
            if (i < i2) {
                if (this.mClientEquations[i] == arrayRow) {
                    return;
                } else {
                    i++;
                }
            } else {
                ArrayRow[] arrayRowArr = this.mClientEquations;
                if (i2 >= arrayRowArr.length) {
                    this.mClientEquations = (ArrayRow[]) Arrays.copyOf(arrayRowArr, arrayRowArr.length << 1);
                }
                ArrayRow[] arrayRowArr2 = this.mClientEquations;
                int i3 = this.mClientEquationsCount;
                arrayRowArr2[i3] = arrayRow;
                this.mClientEquationsCount = i3 + 1;
                return;
            }
        }
    }

    public final void removeFromRow(ArrayRow arrayRow) {
        int i = this.mClientEquationsCount;
        int i2 = 0;
        while (i2 < i) {
            if (this.mClientEquations[i2] == arrayRow) {
                while (i2 < i - 1) {
                    ArrayRow[] arrayRowArr = this.mClientEquations;
                    int i3 = i2 + 1;
                    arrayRowArr[i2] = arrayRowArr[i3];
                    i2 = i3;
                }
                this.mClientEquationsCount--;
                return;
            }
            i2++;
        }
    }

    public final void updateReferencesWithNewDefinition(LinearSystem linearSystem, ArrayRow arrayRow) {
        int i = this.mClientEquationsCount;
        for (int i2 = 0; i2 < i; i2++) {
            this.mClientEquations[i2].updateFromRow(linearSystem, arrayRow, false);
        }
        this.mClientEquationsCount = 0;
    }

    public final void setFinalValue(LinearSystem linearSystem, float f) {
        this.computedValue = f;
        this.isFinalValue = true;
        int i = this.mClientEquationsCount;
        this.definitionId = -1;
        for (int i2 = 0; i2 < i; i2++) {
            this.mClientEquations[i2].updateFromFinalVariable(linearSystem, this, false);
        }
        this.mClientEquationsCount = 0;
    }

    public final void reset() {
        this.mType$65427332 = Type.UNKNOWN$65427332;
        this.strength = 0;
        this.id = -1;
        this.definitionId = -1;
        this.computedValue = MemoryProcessView.INVISIBLE_ALPHA;
        this.isFinalValue = false;
        int i = this.mClientEquationsCount;
        for (int i2 = 0; i2 < i; i2++) {
            this.mClientEquations[i2] = null;
        }
        this.mClientEquationsCount = 0;
        this.usageInRowCount = 0;
        this.inGoal = false;
        Arrays.fill(this.goalStrengthVector, MemoryProcessView.INVISIBLE_ALPHA);
    }

    public final String toString() {
        return "" + this.id;
    }
}
