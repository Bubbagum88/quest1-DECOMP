package androidx.constraintlayout.core.widgets;

import androidx.constraintlayout.core.LinearSystem;
import androidx.constraintlayout.core.Metrics;
import androidx.constraintlayout.core.SolverVariable;
import androidx.constraintlayout.core.widgets.ConstraintAnchor;
import androidx.constraintlayout.core.widgets.ConstraintWidget;
import androidx.constraintlayout.core.widgets.analyzer.BasicMeasure;
import androidx.constraintlayout.core.widgets.analyzer.ChainRun;
import androidx.constraintlayout.core.widgets.analyzer.DependencyGraph;
import androidx.constraintlayout.core.widgets.analyzer.GuidelineReference;
import androidx.constraintlayout.core.widgets.analyzer.WidgetRun;
import java.lang.ref.WeakReference;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class ConstraintWidgetContainer extends WidgetContainer {
    static int myCounter;
    public Metrics mMetrics;
    int mPaddingBottom;
    int mPaddingLeft;
    int mPaddingRight;
    int mPaddingTop;
    public int pass;
    BasicMeasure mBasicMeasureSolver = new BasicMeasure(this);
    public DependencyGraph mDependencyGraph = new DependencyGraph(this);
    protected BasicMeasure.Measurer mMeasurer = null;
    public boolean mIsRtl = false;
    protected LinearSystem mSystem = new LinearSystem();
    public int mHorizontalChainsSize = 0;
    public int mVerticalChainsSize = 0;
    ChainHead[] mVerticalChainsArray = new ChainHead[4];
    ChainHead[] mHorizontalChainsArray = new ChainHead[4];
    public boolean mGroupsWrapOptimized = false;
    public boolean mHorizontalWrapOptimized = false;
    public boolean mVerticalWrapOptimized = false;
    public int mWrapFixedWidth = 0;
    public int mWrapFixedHeight = 0;
    public int mOptimizationLevel = 257;
    public boolean mSkipSolver = false;
    public boolean mWidthMeasuredTooSmall = false;
    public boolean mHeightMeasuredTooSmall = false;
    int mDebugSolverPassCount = 0;
    private WeakReference<ConstraintAnchor> verticalWrapMin = null;
    private WeakReference<ConstraintAnchor> horizontalWrapMin = null;
    private WeakReference<ConstraintAnchor> verticalWrapMax = null;
    private WeakReference<ConstraintAnchor> horizontalWrapMax = null;
    HashSet<ConstraintWidget> widgetsToAdd = new HashSet<>();
    public BasicMeasure.Measure mMeasure = new BasicMeasure.Measure();

    public final void invalidateGraph() {
        this.mDependencyGraph.mNeedBuildGraph = true;
    }

    public final boolean directMeasureWithOrientation(boolean z, int i) {
        boolean z2;
        boolean z3;
        DependencyGraph dependencyGraph = this.mDependencyGraph;
        boolean z4 = z & true;
        ConstraintWidget.DimensionBehaviour dimensionBehaviour = dependencyGraph.container.getDimensionBehaviour(0);
        ConstraintWidget.DimensionBehaviour dimensionBehaviour2 = dependencyGraph.container.getDimensionBehaviour(1);
        int x = dependencyGraph.container.getX();
        int y = dependencyGraph.container.getY();
        if (z4 && (dimensionBehaviour == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT || dimensionBehaviour2 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT)) {
            Iterator<WidgetRun> it = dependencyGraph.mRuns.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                WidgetRun next = it.next();
                if (next.orientation == i && !next.supportsWrapComputation()) {
                    z4 = false;
                    break;
                }
            }
            if (i == 0) {
                if (z4 && dimensionBehaviour == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT) {
                    ConstraintWidgetContainer constraintWidgetContainer = dependencyGraph.container;
                    constraintWidgetContainer.mListDimensionBehaviors[0] = ConstraintWidget.DimensionBehaviour.FIXED;
                    dependencyGraph.container.setWidth(dependencyGraph.computeWrap(dependencyGraph.container, 0));
                    dependencyGraph.container.horizontalRun.dimension.resolve(dependencyGraph.container.getWidth());
                }
            } else if (z4 && dimensionBehaviour2 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT) {
                ConstraintWidgetContainer constraintWidgetContainer2 = dependencyGraph.container;
                constraintWidgetContainer2.mListDimensionBehaviors[1] = ConstraintWidget.DimensionBehaviour.FIXED;
                dependencyGraph.container.setHeight(dependencyGraph.computeWrap(dependencyGraph.container, 1));
                dependencyGraph.container.verticalRun.dimension.resolve(dependencyGraph.container.getHeight());
            }
        }
        if (i == 0) {
            if (dependencyGraph.container.mListDimensionBehaviors[0] == ConstraintWidget.DimensionBehaviour.FIXED || dependencyGraph.container.mListDimensionBehaviors[0] == ConstraintWidget.DimensionBehaviour.MATCH_PARENT) {
                int width = dependencyGraph.container.getWidth() + x;
                dependencyGraph.container.horizontalRun.end.resolve(width);
                dependencyGraph.container.horizontalRun.dimension.resolve(width - x);
                z2 = true;
            }
            z2 = false;
        } else {
            if (dependencyGraph.container.mListDimensionBehaviors[1] == ConstraintWidget.DimensionBehaviour.FIXED || dependencyGraph.container.mListDimensionBehaviors[1] == ConstraintWidget.DimensionBehaviour.MATCH_PARENT) {
                int height = dependencyGraph.container.getHeight() + y;
                dependencyGraph.container.verticalRun.end.resolve(height);
                dependencyGraph.container.verticalRun.dimension.resolve(height - y);
                z2 = true;
            }
            z2 = false;
        }
        dependencyGraph.measureWidgets();
        Iterator<WidgetRun> it2 = dependencyGraph.mRuns.iterator();
        while (it2.hasNext()) {
            WidgetRun next2 = it2.next();
            if (next2.orientation == i && (next2.widget != dependencyGraph.container || next2.resolved)) {
                next2.applyToWidget();
            }
        }
        Iterator<WidgetRun> it3 = dependencyGraph.mRuns.iterator();
        while (it3.hasNext()) {
            WidgetRun next3 = it3.next();
            if (next3.orientation == i && (z2 || next3.widget != dependencyGraph.container)) {
                if (!next3.start.resolved || !next3.end.resolved || (!(next3 instanceof ChainRun) && !next3.dimension.resolved)) {
                    z3 = false;
                    break;
                }
            }
        }
        z3 = true;
        dependencyGraph.container.mListDimensionBehaviors[0] = dimensionBehaviour;
        dependencyGraph.container.mListDimensionBehaviors[1] = dimensionBehaviour2;
        return z3;
    }

    public final long measure(int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8, int i9) {
        boolean z;
        BasicMeasure.Measurer measurer;
        int i10;
        boolean zDirectMeasureWithOrientation;
        int i11;
        int i12;
        BasicMeasure.Measurer measurer2;
        int i13;
        BasicMeasure.Measurer measurer3;
        int i14;
        boolean z2;
        boolean z3;
        int i15;
        int i16;
        int i17;
        boolean zDirectMeasureWithOrientation2;
        int i18;
        boolean z4;
        boolean z5;
        this.mPaddingLeft = i8;
        this.mPaddingTop = i9;
        BasicMeasure basicMeasure = this.mBasicMeasureSolver;
        BasicMeasure.Measurer measurer4 = this.mMeasurer;
        int size = this.mChildren.size();
        int width = getWidth();
        int height = getHeight();
        boolean zEnabled = Optimizer.enabled(i, 128);
        char c = 1;
        char c2 = 0;
        boolean z6 = zEnabled || Optimizer.enabled(i, 64);
        if (z6) {
            int i19 = 0;
            while (i19 < size) {
                ConstraintWidget constraintWidget = this.mChildren.get(i19);
                boolean z7 = (constraintWidget.mListDimensionBehaviors[c2] == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT) && (constraintWidget.mListDimensionBehaviors[c] == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT) && constraintWidget.mDimensionRatio > 0.0f;
                if ((constraintWidget.isInHorizontalChain() && z7) || ((constraintWidget.isInVerticalChain() && z7) || (constraintWidget instanceof VirtualLayout) || constraintWidget.isInHorizontalChain() || constraintWidget.isInVerticalChain())) {
                    z6 = false;
                    break;
                }
                i19++;
                c = 1;
                c2 = 0;
            }
        }
        if (z6 && LinearSystem.sMetrics != null) {
            Metrics metrics = LinearSystem.sMetrics;
            throw null;
        }
        boolean z8 = z6 & ((i2 == 1073741824 && i4 == 1073741824) || zEnabled);
        if (z8) {
            int iMin = Math.min(getMaxWidth(), i3);
            int iMin2 = Math.min(getMaxHeight(), i5);
            if (i2 == 1073741824 && getWidth() != iMin) {
                setWidth(iMin);
                invalidateGraph();
            }
            if (i4 == 1073741824 && getHeight() != iMin2) {
                setHeight(iMin2);
                invalidateGraph();
            }
            if (i2 == 1073741824 && i4 == 1073741824) {
                DependencyGraph dependencyGraph = this.mDependencyGraph;
                boolean z9 = zEnabled & true;
                if (dependencyGraph.mNeedBuildGraph || dependencyGraph.mNeedRedoMeasures) {
                    Iterator<ConstraintWidget> it = dependencyGraph.container.mChildren.iterator();
                    while (it.hasNext()) {
                        ConstraintWidget next = it.next();
                        next.ensureWidgetRuns();
                        next.measured = false;
                        next.horizontalRun.reset();
                        next.verticalRun.reset();
                    }
                    i18 = 0;
                    dependencyGraph.container.ensureWidgetRuns();
                    dependencyGraph.container.measured = false;
                    dependencyGraph.container.horizontalRun.reset();
                    dependencyGraph.container.verticalRun.reset();
                    dependencyGraph.mNeedRedoMeasures = false;
                } else {
                    i18 = 0;
                }
                dependencyGraph.basicMeasureWidgets(dependencyGraph.mContainer);
                dependencyGraph.container.setX(i18);
                dependencyGraph.container.setY(i18);
                ConstraintWidget.DimensionBehaviour dimensionBehaviour = dependencyGraph.container.getDimensionBehaviour(i18);
                ConstraintWidget.DimensionBehaviour dimensionBehaviour2 = dependencyGraph.container.getDimensionBehaviour(1);
                if (dependencyGraph.mNeedBuildGraph) {
                    dependencyGraph.buildGraph();
                }
                int x = dependencyGraph.container.getX();
                int y = dependencyGraph.container.getY();
                dependencyGraph.container.horizontalRun.start.resolve(x);
                dependencyGraph.container.verticalRun.start.resolve(y);
                dependencyGraph.measureWidgets();
                if (dimensionBehaviour == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT || dimensionBehaviour2 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT) {
                    if (z9) {
                        Iterator<WidgetRun> it2 = dependencyGraph.mRuns.iterator();
                        while (true) {
                            if (!it2.hasNext()) {
                                break;
                            }
                            if (!it2.next().supportsWrapComputation()) {
                                z9 = false;
                                break;
                            }
                        }
                    }
                    if (z9 && dimensionBehaviour == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT) {
                        z = z8;
                        dependencyGraph.container.mListDimensionBehaviors[0] = ConstraintWidget.DimensionBehaviour.FIXED;
                        measurer = measurer4;
                        dependencyGraph.container.setWidth(dependencyGraph.computeWrap(dependencyGraph.container, 0));
                        dependencyGraph.container.horizontalRun.dimension.resolve(dependencyGraph.container.getWidth());
                    } else {
                        z = z8;
                        measurer = measurer4;
                    }
                    if (z9 && dimensionBehaviour2 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT) {
                        dependencyGraph.container.mListDimensionBehaviors[1] = ConstraintWidget.DimensionBehaviour.FIXED;
                        dependencyGraph.container.setHeight(dependencyGraph.computeWrap(dependencyGraph.container, 1));
                        dependencyGraph.container.verticalRun.dimension.resolve(dependencyGraph.container.getHeight());
                    }
                } else {
                    z = z8;
                    measurer = measurer4;
                }
                if (dependencyGraph.container.mListDimensionBehaviors[0] == ConstraintWidget.DimensionBehaviour.FIXED || dependencyGraph.container.mListDimensionBehaviors[0] == ConstraintWidget.DimensionBehaviour.MATCH_PARENT) {
                    int width2 = dependencyGraph.container.getWidth() + x;
                    dependencyGraph.container.horizontalRun.end.resolve(width2);
                    dependencyGraph.container.horizontalRun.dimension.resolve(width2 - x);
                    dependencyGraph.measureWidgets();
                    if (dependencyGraph.container.mListDimensionBehaviors[1] == ConstraintWidget.DimensionBehaviour.FIXED || dependencyGraph.container.mListDimensionBehaviors[1] == ConstraintWidget.DimensionBehaviour.MATCH_PARENT) {
                        int height2 = dependencyGraph.container.getHeight() + y;
                        dependencyGraph.container.verticalRun.end.resolve(height2);
                        dependencyGraph.container.verticalRun.dimension.resolve(height2 - y);
                    }
                    dependencyGraph.measureWidgets();
                    z4 = true;
                } else {
                    z4 = false;
                }
                Iterator<WidgetRun> it3 = dependencyGraph.mRuns.iterator();
                while (it3.hasNext()) {
                    WidgetRun next2 = it3.next();
                    if (next2.widget != dependencyGraph.container || next2.resolved) {
                        next2.applyToWidget();
                    }
                }
                Iterator<WidgetRun> it4 = dependencyGraph.mRuns.iterator();
                while (it4.hasNext()) {
                    WidgetRun next3 = it4.next();
                    if (z4 || next3.widget != dependencyGraph.container) {
                        if (!next3.start.resolved || ((!next3.end.resolved && !(next3 instanceof GuidelineReference)) || (!next3.dimension.resolved && !(next3 instanceof ChainRun) && !(next3 instanceof GuidelineReference)))) {
                            z5 = false;
                            break;
                        }
                    }
                }
                z5 = true;
                dependencyGraph.container.mListDimensionBehaviors[0] = dimensionBehaviour;
                dependencyGraph.container.mListDimensionBehaviors[1] = dimensionBehaviour2;
                zDirectMeasureWithOrientation = z5;
                i16 = 1073741824;
                i10 = 2;
            } else {
                z = z8;
                measurer = measurer4;
                DependencyGraph dependencyGraph2 = this.mDependencyGraph;
                if (dependencyGraph2.mNeedBuildGraph) {
                    Iterator<ConstraintWidget> it5 = dependencyGraph2.container.mChildren.iterator();
                    while (it5.hasNext()) {
                        ConstraintWidget next4 = it5.next();
                        next4.ensureWidgetRuns();
                        next4.measured = false;
                        next4.horizontalRun.dimension.resolved = false;
                        next4.horizontalRun.resolved = false;
                        next4.horizontalRun.reset();
                        next4.verticalRun.dimension.resolved = false;
                        next4.verticalRun.resolved = false;
                        next4.verticalRun.reset();
                    }
                    i15 = 0;
                    dependencyGraph2.container.ensureWidgetRuns();
                    dependencyGraph2.container.measured = false;
                    dependencyGraph2.container.horizontalRun.dimension.resolved = false;
                    dependencyGraph2.container.horizontalRun.resolved = false;
                    dependencyGraph2.container.horizontalRun.reset();
                    dependencyGraph2.container.verticalRun.dimension.resolved = false;
                    dependencyGraph2.container.verticalRun.resolved = false;
                    dependencyGraph2.container.verticalRun.reset();
                    dependencyGraph2.buildGraph();
                } else {
                    i15 = 0;
                }
                dependencyGraph2.basicMeasureWidgets(dependencyGraph2.mContainer);
                dependencyGraph2.container.setX(i15);
                dependencyGraph2.container.setY(i15);
                dependencyGraph2.container.horizontalRun.start.resolve(i15);
                dependencyGraph2.container.verticalRun.start.resolve(i15);
                i16 = 1073741824;
                if (i2 == 1073741824) {
                    i17 = 1;
                    zDirectMeasureWithOrientation2 = directMeasureWithOrientation(zEnabled, i15) & true;
                    i10 = 1;
                } else {
                    i17 = 1;
                    i10 = 0;
                    zDirectMeasureWithOrientation2 = true;
                }
                if (i4 == 1073741824) {
                    i10++;
                    zDirectMeasureWithOrientation = directMeasureWithOrientation(zEnabled, i17) & zDirectMeasureWithOrientation2;
                } else {
                    zDirectMeasureWithOrientation = zDirectMeasureWithOrientation2;
                }
            }
            if (zDirectMeasureWithOrientation) {
                updateFromRuns(i2 == i16, i4 == i16);
            }
        } else {
            z = z8;
            measurer = measurer4;
            i10 = 0;
            zDirectMeasureWithOrientation = false;
        }
        if (zDirectMeasureWithOrientation && i10 == 2) {
            return 0L;
        }
        int i20 = this.mOptimizationLevel;
        if (size > 0) {
            int size2 = this.mChildren.size();
            boolean zOptimizeFor = optimizeFor(64);
            BasicMeasure.Measurer measurer5 = this.mMeasurer;
            for (int i21 = 0; i21 < size2; i21++) {
                ConstraintWidget constraintWidget2 = this.mChildren.get(i21);
                if (!(constraintWidget2 instanceof Guideline) && !(constraintWidget2 instanceof Barrier) && !constraintWidget2.isInVirtualLayout() && (!zOptimizeFor || constraintWidget2.horizontalRun == null || constraintWidget2.verticalRun == null || !constraintWidget2.horizontalRun.dimension.resolved || !constraintWidget2.verticalRun.dimension.resolved)) {
                    ConstraintWidget.DimensionBehaviour dimensionBehaviour3 = constraintWidget2.getDimensionBehaviour(0);
                    ConstraintWidget.DimensionBehaviour dimensionBehaviour4 = constraintWidget2.getDimensionBehaviour(1);
                    boolean z10 = dimensionBehaviour3 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT && constraintWidget2.mMatchConstraintDefaultWidth != 1 && dimensionBehaviour4 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT && constraintWidget2.mMatchConstraintDefaultHeight != 1;
                    if (z10 || !optimizeFor(1) || (constraintWidget2 instanceof VirtualLayout)) {
                        z3 = z10;
                    } else {
                        if (dimensionBehaviour3 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT && constraintWidget2.mMatchConstraintDefaultWidth == 0 && dimensionBehaviour4 != ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT && !constraintWidget2.isInHorizontalChain()) {
                            z10 = true;
                        }
                        z3 = (dimensionBehaviour4 != ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT || constraintWidget2.mMatchConstraintDefaultHeight != 0 || dimensionBehaviour3 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT || constraintWidget2.isInHorizontalChain()) ? z10 : true;
                        if ((dimensionBehaviour3 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT || dimensionBehaviour4 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT) && constraintWidget2.mDimensionRatio > 0.0f) {
                            z3 = true;
                        }
                    }
                    if (z3) {
                        continue;
                    } else {
                        basicMeasure.measure(measurer5, constraintWidget2, BasicMeasure.Measure.SELF_DIMENSIONS);
                        if (this.mMetrics != null) {
                            throw null;
                        }
                    }
                }
            }
            measurer5.didMeasures();
        }
        basicMeasure.updateHierarchy(this);
        int size3 = basicMeasure.mVariableDimensionsWidgets.size();
        if (size > 0) {
            basicMeasure.solveLinearSystem$11991559(this, 0, width, height);
        }
        if (size3 > 0) {
            boolean z11 = this.mListDimensionBehaviors[0] == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT;
            boolean z12 = this.mListDimensionBehaviors[1] == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT;
            int iMax = Math.max(getWidth(), basicMeasure.constraintWidgetContainer.getMinWidth());
            int iMax2 = Math.max(getHeight(), basicMeasure.constraintWidgetContainer.getMinHeight());
            boolean z13 = false;
            int iMax3 = iMax;
            int i22 = 0;
            while (i22 < size3) {
                ConstraintWidget constraintWidget3 = basicMeasure.mVariableDimensionsWidgets.get(i22);
                if (constraintWidget3 instanceof VirtualLayout) {
                    int width3 = constraintWidget3.getWidth();
                    int height3 = constraintWidget3.getHeight();
                    i13 = i20;
                    measurer3 = measurer;
                    boolean zMeasure = basicMeasure.measure(measurer3, constraintWidget3, BasicMeasure.Measure.TRY_GIVEN_DIMENSIONS) | z13;
                    if (this.mMetrics != null) {
                        throw null;
                    }
                    int width4 = constraintWidget3.getWidth();
                    int height4 = constraintWidget3.getHeight();
                    if (width4 != width3) {
                        constraintWidget3.setWidth(width4);
                        if (z11 && constraintWidget3.getRight() > iMax3) {
                            iMax3 = Math.max(iMax3, constraintWidget3.getRight() + constraintWidget3.getAnchor(ConstraintAnchor.Type.RIGHT).getMargin());
                        }
                        i14 = iMax3;
                        z2 = true;
                    } else {
                        i14 = iMax3;
                        z2 = zMeasure;
                    }
                    if (height4 != height3) {
                        constraintWidget3.setHeight(height4);
                        if (z12 && constraintWidget3.getBottom() > iMax2) {
                            iMax2 = Math.max(iMax2, constraintWidget3.getBottom() + constraintWidget3.getAnchor(ConstraintAnchor.Type.BOTTOM).getMargin());
                        }
                        z2 = true;
                    }
                    boolean z14 = ((VirtualLayout) constraintWidget3).mNeedsCallFromSolver | z2;
                    iMax3 = i14;
                    z13 = z14;
                } else {
                    i13 = i20;
                    measurer3 = measurer;
                }
                i22++;
                measurer = measurer3;
                i20 = i13;
            }
            int i23 = i20;
            BasicMeasure.Measurer measurer6 = measurer;
            int i24 = 0;
            int i25 = 2;
            while (i24 < i25) {
                int iMax4 = iMax2;
                boolean zMeasure2 = z13;
                int iMax5 = iMax3;
                int i26 = 0;
                while (i26 < size3) {
                    ConstraintWidget constraintWidget4 = basicMeasure.mVariableDimensionsWidgets.get(i26);
                    if (((constraintWidget4 instanceof Helper) && !(constraintWidget4 instanceof VirtualLayout)) || (constraintWidget4 instanceof Guideline) || constraintWidget4.getVisibility() == 8 || ((z && constraintWidget4.horizontalRun.dimension.resolved && constraintWidget4.verticalRun.dimension.resolved) || (constraintWidget4 instanceof VirtualLayout))) {
                        measurer2 = measurer6;
                        i11 = size3;
                        i12 = width;
                    } else {
                        int width5 = constraintWidget4.getWidth();
                        int height5 = constraintWidget4.getHeight();
                        i11 = size3;
                        int i27 = constraintWidget4.mBaselineDistance;
                        int i28 = BasicMeasure.Measure.TRY_GIVEN_DIMENSIONS;
                        i12 = width;
                        if (i24 == 1) {
                            i28 = BasicMeasure.Measure.USE_GIVEN_DIMENSIONS;
                        }
                        zMeasure2 |= basicMeasure.measure(measurer6, constraintWidget4, i28);
                        if (this.mMetrics != null) {
                            throw null;
                        }
                        int width6 = constraintWidget4.getWidth();
                        measurer2 = measurer6;
                        int height6 = constraintWidget4.getHeight();
                        if (width6 != width5) {
                            constraintWidget4.setWidth(width6);
                            if (z11 && constraintWidget4.getRight() > iMax5) {
                                iMax5 = Math.max(iMax5, constraintWidget4.getRight() + constraintWidget4.getAnchor(ConstraintAnchor.Type.RIGHT).getMargin());
                            }
                            zMeasure2 = true;
                        }
                        if (height6 != height5) {
                            constraintWidget4.setHeight(height6);
                            if (z12 && constraintWidget4.getBottom() > iMax4) {
                                iMax4 = Math.max(iMax4, constraintWidget4.getBottom() + constraintWidget4.getAnchor(ConstraintAnchor.Type.BOTTOM).getMargin());
                            }
                            zMeasure2 = true;
                        }
                        if (constraintWidget4.hasBaseline() && i27 != constraintWidget4.mBaselineDistance) {
                            zMeasure2 = true;
                        }
                        i26++;
                        size3 = i11;
                        width = i12;
                        measurer6 = measurer2;
                    }
                    i26++;
                    size3 = i11;
                    width = i12;
                    measurer6 = measurer2;
                }
                BasicMeasure.Measurer measurer7 = measurer6;
                int i29 = size3;
                int i30 = width;
                if (!zMeasure2) {
                    break;
                }
                i24++;
                basicMeasure.solveLinearSystem$11991559(this, i24, i30, height);
                width = i30;
                iMax3 = iMax5;
                iMax2 = iMax4;
                measurer6 = measurer7;
                i25 = 2;
                z13 = false;
                size3 = i29;
            }
            i20 = i23;
        }
        setOptimizationLevel(i20);
        return 0L;
    }

    public final void updateHierarchy() {
        this.mBasicMeasureSolver.updateHierarchy(this);
    }

    public final void setMeasurer(BasicMeasure.Measurer measurer) {
        this.mMeasurer = measurer;
        this.mDependencyGraph.mMeasurer = measurer;
    }

    public final void setOptimizationLevel(int i) {
        this.mOptimizationLevel = i;
        LinearSystem.USE_DEPENDENCY_ORDERING = optimizeFor(512);
    }

    public final boolean optimizeFor(int i) {
        return (this.mOptimizationLevel & i) == i;
    }

    @Override // androidx.constraintlayout.core.widgets.WidgetContainer, androidx.constraintlayout.core.widgets.ConstraintWidget
    public final void reset() {
        this.mSystem.reset();
        this.mPaddingLeft = 0;
        this.mPaddingRight = 0;
        this.mPaddingTop = 0;
        this.mPaddingBottom = 0;
        this.mSkipSolver = false;
        super.reset();
    }

    final void addVerticalWrapMinVariable(ConstraintAnchor constraintAnchor) {
        WeakReference<ConstraintAnchor> weakReference = this.verticalWrapMin;
        if (weakReference == null || weakReference.get() == null || constraintAnchor.getFinalValue() > this.verticalWrapMin.get().getFinalValue()) {
            this.verticalWrapMin = new WeakReference<>(constraintAnchor);
        }
    }

    public final void addHorizontalWrapMinVariable(ConstraintAnchor constraintAnchor) {
        WeakReference<ConstraintAnchor> weakReference = this.horizontalWrapMin;
        if (weakReference == null || weakReference.get() == null || constraintAnchor.getFinalValue() > this.horizontalWrapMin.get().getFinalValue()) {
            this.horizontalWrapMin = new WeakReference<>(constraintAnchor);
        }
    }

    final void addVerticalWrapMaxVariable(ConstraintAnchor constraintAnchor) {
        WeakReference<ConstraintAnchor> weakReference = this.verticalWrapMax;
        if (weakReference == null || weakReference.get() == null || constraintAnchor.getFinalValue() > this.verticalWrapMax.get().getFinalValue()) {
            this.verticalWrapMax = new WeakReference<>(constraintAnchor);
        }
    }

    public final void addHorizontalWrapMaxVariable(ConstraintAnchor constraintAnchor) {
        WeakReference<ConstraintAnchor> weakReference = this.horizontalWrapMax;
        if (weakReference == null || weakReference.get() == null || constraintAnchor.getFinalValue() > this.horizontalWrapMax.get().getFinalValue()) {
            this.horizontalWrapMax = new WeakReference<>(constraintAnchor);
        }
    }

    private void addMinWrap(ConstraintAnchor constraintAnchor, SolverVariable solverVariable) {
        this.mSystem.addGreaterThan(this.mSystem.createObjectVariable(constraintAnchor), solverVariable, 0, 5);
    }

    private void addMaxWrap(ConstraintAnchor constraintAnchor, SolverVariable solverVariable) {
        this.mSystem.addGreaterThan(solverVariable, this.mSystem.createObjectVariable(constraintAnchor), 0, 5);
    }

    private boolean addChildrenToSolver(LinearSystem linearSystem) {
        boolean z;
        boolean zOptimizeFor = optimizeFor(64);
        addToSolver(linearSystem, zOptimizeFor);
        int size = this.mChildren.size();
        boolean z2 = false;
        for (int i = 0; i < size; i++) {
            ConstraintWidget constraintWidget = this.mChildren.get(i);
            constraintWidget.setInBarrier(0, false);
            constraintWidget.setInBarrier(1, false);
            if (constraintWidget instanceof Barrier) {
                z2 = true;
            }
        }
        if (z2) {
            for (int i2 = 0; i2 < size; i2++) {
                ConstraintWidget constraintWidget2 = this.mChildren.get(i2);
                if (constraintWidget2 instanceof Barrier) {
                    ((Barrier) constraintWidget2).markWidgets();
                }
            }
        }
        this.widgetsToAdd.clear();
        for (int i3 = 0; i3 < size; i3++) {
            ConstraintWidget constraintWidget3 = this.mChildren.get(i3);
            if (constraintWidget3.addFirst()) {
                if (constraintWidget3 instanceof VirtualLayout) {
                    this.widgetsToAdd.add(constraintWidget3);
                } else {
                    constraintWidget3.addToSolver(linearSystem, zOptimizeFor);
                }
            }
        }
        while (this.widgetsToAdd.size() > 0) {
            int size2 = this.widgetsToAdd.size();
            Iterator<ConstraintWidget> it = this.widgetsToAdd.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                VirtualLayout virtualLayout = (VirtualLayout) it.next();
                HashSet<ConstraintWidget> hashSet = this.widgetsToAdd;
                int i4 = 0;
                while (true) {
                    if (i4 >= virtualLayout.mWidgetsCount) {
                        z = false;
                        break;
                    }
                    if (hashSet.contains(virtualLayout.mWidgets[i4])) {
                        z = true;
                        break;
                    }
                    i4++;
                }
                if (z) {
                    virtualLayout.addToSolver(linearSystem, zOptimizeFor);
                    this.widgetsToAdd.remove(virtualLayout);
                    break;
                }
            }
            if (size2 == this.widgetsToAdd.size()) {
                Iterator<ConstraintWidget> it2 = this.widgetsToAdd.iterator();
                while (it2.hasNext()) {
                    it2.next().addToSolver(linearSystem, zOptimizeFor);
                }
                this.widgetsToAdd.clear();
            }
        }
        if (LinearSystem.USE_DEPENDENCY_ORDERING) {
            HashSet<ConstraintWidget> hashSet2 = new HashSet<>();
            for (int i5 = 0; i5 < size; i5++) {
                ConstraintWidget constraintWidget4 = this.mChildren.get(i5);
                if (!constraintWidget4.addFirst()) {
                    hashSet2.add(constraintWidget4);
                }
            }
            addChildrenToSolverByDependency(this, linearSystem, hashSet2, this.mListDimensionBehaviors[0] == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT ? 0 : 1, false);
            Iterator<ConstraintWidget> it3 = hashSet2.iterator();
            while (it3.hasNext()) {
                ConstraintWidget next = it3.next();
                Optimizer.checkMatchParent(this, linearSystem, next);
                next.addToSolver(linearSystem, zOptimizeFor);
            }
        } else {
            for (int i6 = 0; i6 < size; i6++) {
                ConstraintWidget constraintWidget5 = this.mChildren.get(i6);
                if (constraintWidget5 instanceof ConstraintWidgetContainer) {
                    ConstraintWidget.DimensionBehaviour dimensionBehaviour = constraintWidget5.mListDimensionBehaviors[0];
                    ConstraintWidget.DimensionBehaviour dimensionBehaviour2 = constraintWidget5.mListDimensionBehaviors[1];
                    if (dimensionBehaviour == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT) {
                        constraintWidget5.mListDimensionBehaviors[0] = ConstraintWidget.DimensionBehaviour.FIXED;
                    }
                    if (dimensionBehaviour2 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT) {
                        constraintWidget5.mListDimensionBehaviors[1] = ConstraintWidget.DimensionBehaviour.FIXED;
                    }
                    constraintWidget5.addToSolver(linearSystem, zOptimizeFor);
                    if (dimensionBehaviour == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT) {
                        constraintWidget5.mListDimensionBehaviors[0] = dimensionBehaviour;
                    }
                    if (dimensionBehaviour2 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT) {
                        constraintWidget5.mListDimensionBehaviors[1] = dimensionBehaviour2;
                    }
                } else {
                    Optimizer.checkMatchParent(this, linearSystem, constraintWidget5);
                    if (!constraintWidget5.addFirst()) {
                        constraintWidget5.addToSolver(linearSystem, zOptimizeFor);
                    }
                }
            }
        }
        if (this.mHorizontalChainsSize > 0) {
            Chain.applyChainConstraints(this, linearSystem, null, 0);
        }
        if (this.mVerticalChainsSize > 0) {
            Chain.applyChainConstraints(this, linearSystem, null, 1);
        }
        return true;
    }

    private boolean updateChildrenFromSolver(LinearSystem linearSystem, boolean[] zArr) {
        zArr[2] = false;
        boolean zOptimizeFor = optimizeFor(64);
        updateFromSolver(linearSystem, zOptimizeFor);
        int size = this.mChildren.size();
        boolean z = false;
        for (int i = 0; i < size; i++) {
            ConstraintWidget constraintWidget = this.mChildren.get(i);
            constraintWidget.updateFromSolver(linearSystem, zOptimizeFor);
            if (constraintWidget.hasDimensionOverride()) {
                z = true;
            }
        }
        return z;
    }

    @Override // androidx.constraintlayout.core.widgets.ConstraintWidget
    public final void updateFromRuns(boolean z, boolean z2) {
        super.updateFromRuns(z, z2);
        int size = this.mChildren.size();
        for (int i = 0; i < size; i++) {
            this.mChildren.get(i).updateFromRuns(z, z2);
        }
    }

    public static boolean measure$33257df3(ConstraintWidget constraintWidget, BasicMeasure.Measurer measurer, BasicMeasure.Measure measure, int i) {
        int i2;
        int i3;
        if (measurer == null) {
            return false;
        }
        if (constraintWidget.getVisibility() == 8 || (constraintWidget instanceof Guideline) || (constraintWidget instanceof Barrier)) {
            measure.measuredWidth = 0;
            measure.measuredHeight = 0;
            return false;
        }
        measure.horizontalBehavior = constraintWidget.mListDimensionBehaviors[0];
        measure.verticalBehavior = constraintWidget.mListDimensionBehaviors[1];
        measure.horizontalDimension = constraintWidget.getWidth();
        measure.verticalDimension = constraintWidget.getHeight();
        measure.measuredNeedsSolverPass = false;
        measure.measureStrategy = i;
        boolean z = measure.horizontalBehavior == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT;
        boolean z2 = measure.verticalBehavior == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT;
        boolean z3 = z && constraintWidget.mDimensionRatio > 0.0f;
        boolean z4 = z2 && constraintWidget.mDimensionRatio > 0.0f;
        if (z && constraintWidget.hasDanglingDimension(0) && constraintWidget.mMatchConstraintDefaultWidth == 0 && !z3) {
            measure.horizontalBehavior = ConstraintWidget.DimensionBehaviour.WRAP_CONTENT;
            if (z2 && constraintWidget.mMatchConstraintDefaultHeight == 0) {
                measure.horizontalBehavior = ConstraintWidget.DimensionBehaviour.FIXED;
            }
            z = false;
        }
        if (z2 && constraintWidget.hasDanglingDimension(1) && constraintWidget.mMatchConstraintDefaultHeight == 0 && !z4) {
            measure.verticalBehavior = ConstraintWidget.DimensionBehaviour.WRAP_CONTENT;
            if (z && constraintWidget.mMatchConstraintDefaultWidth == 0) {
                measure.verticalBehavior = ConstraintWidget.DimensionBehaviour.FIXED;
            }
            z2 = false;
        }
        if (constraintWidget.isResolvedHorizontally()) {
            measure.horizontalBehavior = ConstraintWidget.DimensionBehaviour.FIXED;
            z = false;
        }
        if (constraintWidget.isResolvedVertically()) {
            measure.verticalBehavior = ConstraintWidget.DimensionBehaviour.FIXED;
            z2 = false;
        }
        if (z3) {
            if (constraintWidget.mResolvedMatchConstraintDefault[0] == 4) {
                measure.horizontalBehavior = ConstraintWidget.DimensionBehaviour.FIXED;
            } else if (!z2) {
                if (measure.verticalBehavior == ConstraintWidget.DimensionBehaviour.FIXED) {
                    i3 = measure.verticalDimension;
                } else {
                    measure.horizontalBehavior = ConstraintWidget.DimensionBehaviour.WRAP_CONTENT;
                    measurer.measure(constraintWidget, measure);
                    i3 = measure.measuredHeight;
                }
                measure.horizontalBehavior = ConstraintWidget.DimensionBehaviour.FIXED;
                measure.horizontalDimension = (int) (constraintWidget.mDimensionRatio * i3);
            }
        }
        if (z4) {
            if (constraintWidget.mResolvedMatchConstraintDefault[1] == 4) {
                measure.verticalBehavior = ConstraintWidget.DimensionBehaviour.FIXED;
            } else if (!z) {
                if (measure.horizontalBehavior == ConstraintWidget.DimensionBehaviour.FIXED) {
                    i2 = measure.horizontalDimension;
                } else {
                    measure.verticalBehavior = ConstraintWidget.DimensionBehaviour.WRAP_CONTENT;
                    measurer.measure(constraintWidget, measure);
                    i2 = measure.measuredWidth;
                }
                measure.verticalBehavior = ConstraintWidget.DimensionBehaviour.FIXED;
                if (constraintWidget.getDimensionRatioSide() == -1) {
                    measure.verticalDimension = (int) (i2 / constraintWidget.mDimensionRatio);
                } else {
                    measure.verticalDimension = (int) (constraintWidget.mDimensionRatio * i2);
                }
            }
        }
        measurer.measure(constraintWidget, measure);
        constraintWidget.setWidth(measure.measuredWidth);
        constraintWidget.setHeight(measure.measuredHeight);
        constraintWidget.setHasBaseline(measure.measuredHasBaseline);
        constraintWidget.setBaselineDistance(measure.measuredBaseline);
        measure.measureStrategy = BasicMeasure.Measure.SELF_DIMENSIONS;
        return measure.measuredNeedsSolverPass;
    }

    /* JADX WARN: Removed duplicated region for block: B:330:0x05cf  */
    /* JADX WARN: Removed duplicated region for block: B:344:0x060d  */
    /* JADX WARN: Removed duplicated region for block: B:348:0x0614 A[EDGE_INSN: B:161:0x02a3->B:348:0x0614 BREAK  A[LOOP:9: B:155:0x027c->B:160:0x029f], PHI: r18 r21 r22 r23
      0x0614: PHI (r18v23 int) = (r18v19 int), (r18v19 int), (r18v24 int) binds: [B:317:0x0591, B:346:0x0610, B:161:0x02a3] A[DONT_GENERATE, DONT_INLINE]
      0x0614: PHI (r21v4 int) = (r21v1 int), (r21v1 int), (r21v5 int) binds: [B:317:0x0591, B:346:0x0610, B:161:0x02a3] A[DONT_GENERATE, DONT_INLINE]
      0x0614: PHI (r22v3 androidx.constraintlayout.core.widgets.ConstraintWidget$DimensionBehaviour) = 
      (r22v0 androidx.constraintlayout.core.widgets.ConstraintWidget$DimensionBehaviour)
      (r22v0 androidx.constraintlayout.core.widgets.ConstraintWidget$DimensionBehaviour)
      (r22v4 androidx.constraintlayout.core.widgets.ConstraintWidget$DimensionBehaviour)
     binds: [B:317:0x0591, B:346:0x0610, B:161:0x02a3] A[DONT_GENERATE, DONT_INLINE]
      0x0614: PHI (r23v3 int) = (r23v0 int), (r23v0 int), (r23v4 int) binds: [B:317:0x0591, B:346:0x0610, B:161:0x02a3] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:350:0x0617  */
    /* JADX WARN: Removed duplicated region for block: B:361:0x063a  */
    /* JADX WARN: Removed duplicated region for block: B:366:0x0650  */
    /* JADX WARN: Removed duplicated region for block: B:368:0x0655  */
    /* JADX WARN: Removed duplicated region for block: B:379:0x0676  */
    /* JADX WARN: Removed duplicated region for block: B:384:0x0688  */
    /* JADX WARN: Removed duplicated region for block: B:391:0x069e  */
    /* JADX WARN: Removed duplicated region for block: B:394:0x06a7  */
    /* JADX WARN: Removed duplicated region for block: B:400:0x06c4  */
    /* JADX WARN: Removed duplicated region for block: B:473:0x08ad A[PHI: r11 r18
      0x08ad: PHI (r11v5 boolean) = (r11v4 boolean), (r11v7 boolean), (r11v7 boolean), (r11v7 boolean) binds: [B:460:0x086b, B:468:0x0892, B:469:0x0894, B:471:0x089a] A[DONT_GENERATE, DONT_INLINE]
      0x08ad: PHI (r18v7 boolean) = (r18v6 boolean), (r18v9 boolean), (r18v9 boolean), (r18v9 boolean) binds: [B:460:0x086b, B:468:0x0892, B:469:0x0894, B:471:0x089a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:480:0x08be  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00f8  */
    /* JADX WARN: Type inference failed for: r12v3 */
    /* JADX WARN: Type inference failed for: r12v4, types: [boolean] */
    /* JADX WARN: Type inference failed for: r12v5 */
    @Override // androidx.constraintlayout.core.widgets.WidgetContainer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void layout() {
        /*
            Method dump skipped, instructions count: 2260
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.constraintlayout.core.widgets.ConstraintWidgetContainer.layout():void");
    }

    private void resetChains() {
        this.mHorizontalChainsSize = 0;
        this.mVerticalChainsSize = 0;
    }

    final void addChain(ConstraintWidget constraintWidget, int i) {
        if (i == 0) {
            addHorizontalChain(constraintWidget);
        } else if (i == 1) {
            addVerticalChain(constraintWidget);
        }
    }

    private void addHorizontalChain(ConstraintWidget constraintWidget) {
        int i = this.mHorizontalChainsSize + 1;
        ChainHead[] chainHeadArr = this.mHorizontalChainsArray;
        if (i >= chainHeadArr.length) {
            this.mHorizontalChainsArray = (ChainHead[]) Arrays.copyOf(chainHeadArr, chainHeadArr.length * 2);
        }
        this.mHorizontalChainsArray[this.mHorizontalChainsSize] = new ChainHead(constraintWidget, 0, this.mIsRtl);
        this.mHorizontalChainsSize++;
    }

    private void addVerticalChain(ConstraintWidget constraintWidget) {
        int i = this.mVerticalChainsSize + 1;
        ChainHead[] chainHeadArr = this.mVerticalChainsArray;
        if (i >= chainHeadArr.length) {
            this.mVerticalChainsArray = (ChainHead[]) Arrays.copyOf(chainHeadArr, chainHeadArr.length * 2);
        }
        this.mVerticalChainsArray[this.mVerticalChainsSize] = new ChainHead(constraintWidget, 1, this.mIsRtl);
        this.mVerticalChainsSize++;
    }

    @Override // androidx.constraintlayout.core.widgets.ConstraintWidget
    public final void getSceneString(StringBuilder sb) {
        sb.append(this.stringId + ":{\n");
        StringBuilder sb2 = new StringBuilder("  actualWidth:");
        sb2.append(this.mWidth);
        sb.append(sb2.toString());
        sb.append("\n");
        sb.append("  actualHeight:" + this.mHeight);
        sb.append("\n");
        Iterator<ConstraintWidget> it = this.mChildren.iterator();
        while (it.hasNext()) {
            it.next().getSceneString(sb);
            sb.append(",\n");
        }
        sb.append("}");
    }
}
