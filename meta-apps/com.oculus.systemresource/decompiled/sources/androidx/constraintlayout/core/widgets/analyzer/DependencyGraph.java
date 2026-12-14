package androidx.constraintlayout.core.widgets.analyzer;

import android.view.MotionEvent;
import androidx.constraintlayout.core.widgets.ConstraintWidget;
import androidx.constraintlayout.core.widgets.ConstraintWidgetContainer;
import androidx.constraintlayout.core.widgets.Guideline;
import androidx.constraintlayout.core.widgets.HelperWidget;
import androidx.constraintlayout.core.widgets.analyzer.BasicMeasure;
import com.facebook.imagepipeline.producers.ProducerContext;
import com.oculus.systemresource.ui.memory.MemoryProcessView;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class DependencyGraph {
    private ConstraintWidgetContainer container;
    private ConstraintWidgetContainer mContainer;
    private ArrayList<Grouping> mGroups;
    private BasicMeasure.Measure mMeasure;
    private BasicMeasure.Measurer mMeasurer;
    private boolean mNeedBuildGraph;
    private boolean mNeedRedoMeasures;
    private ArrayList<WidgetRun> mRuns;

    public DependencyGraph(ConstraintWidgetContainer constraintWidgetContainer) {
        this.mNeedBuildGraph = true;
        this.mNeedRedoMeasures = true;
        this.mRuns = new ArrayList<>();
        new ArrayList();
        this.mMeasurer = null;
        this.mMeasure = new BasicMeasure.Measure();
        this.mGroups = new ArrayList<>();
        this.container = constraintWidgetContainer;
        this.mContainer = constraintWidgetContainer;
    }

    public final void setMeasurer(BasicMeasure.Measurer measurer) {
        this.mMeasurer = measurer;
    }

    private int computeWrap(ConstraintWidgetContainer constraintWidgetContainer, int i) {
        int size = this.mGroups.size();
        long j = 0;
        for (int i2 = 0; i2 < size; i2++) {
            j = Math.max(j, this.mGroups.get(i2).computeWrapSize(constraintWidgetContainer, i));
        }
        return (int) j;
    }

    public final boolean directMeasure(boolean z) {
        boolean z2;
        boolean z3;
        boolean z4 = z & true;
        if (this.mNeedBuildGraph || this.mNeedRedoMeasures) {
            Iterator<ConstraintWidget> it = this.container.mChildren.iterator();
            while (it.hasNext()) {
                ConstraintWidget next = it.next();
                next.ensureWidgetRuns();
                next.measured = false;
                next.horizontalRun.reset();
                next.verticalRun.reset();
            }
            this.container.ensureWidgetRuns();
            ConstraintWidgetContainer constraintWidgetContainer = this.container;
            constraintWidgetContainer.measured = false;
            constraintWidgetContainer.horizontalRun.reset();
            this.container.verticalRun.reset();
            this.mNeedRedoMeasures = false;
        }
        basicMeasureWidgets(this.mContainer);
        this.container.setX(0);
        this.container.setY(0);
        int dimensionBehaviour$7ae18b35 = this.container.getDimensionBehaviour$7ae18b35(0);
        int dimensionBehaviour$7ae18b352 = this.container.getDimensionBehaviour$7ae18b35(1);
        if (this.mNeedBuildGraph) {
            buildGraph();
        }
        int x = this.container.getX();
        int y = this.container.getY();
        this.container.horizontalRun.start.resolve(x);
        this.container.verticalRun.start.resolve(y);
        measureWidgets();
        if (dimensionBehaviour$7ae18b35 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3 || dimensionBehaviour$7ae18b352 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3) {
            if (z4) {
                Iterator<WidgetRun> it2 = this.mRuns.iterator();
                while (true) {
                    if (!it2.hasNext()) {
                        break;
                    }
                    if (!it2.next().supportsWrapComputation()) {
                        z4 = false;
                        break;
                    }
                }
            }
            if (z4 && dimensionBehaviour$7ae18b35 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3) {
                ConstraintWidgetContainer constraintWidgetContainer2 = this.container;
                constraintWidgetContainer2.mListDimensionBehaviors$6daf897e[0] = ConstraintWidget.DimensionBehaviour.FIXED$244891a3;
                ConstraintWidgetContainer constraintWidgetContainer3 = this.container;
                constraintWidgetContainer3.setWidth(computeWrap(constraintWidgetContainer3, 0));
                this.container.horizontalRun.dimension.resolve(this.container.getWidth());
            }
            if (z4 && dimensionBehaviour$7ae18b352 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3) {
                ConstraintWidgetContainer constraintWidgetContainer4 = this.container;
                constraintWidgetContainer4.mListDimensionBehaviors$6daf897e[1] = ConstraintWidget.DimensionBehaviour.FIXED$244891a3;
                ConstraintWidgetContainer constraintWidgetContainer5 = this.container;
                constraintWidgetContainer5.setHeight(computeWrap(constraintWidgetContainer5, 1));
                this.container.verticalRun.dimension.resolve(this.container.getHeight());
            }
        }
        if (this.container.mListDimensionBehaviors$6daf897e[0] == ConstraintWidget.DimensionBehaviour.FIXED$244891a3 || this.container.mListDimensionBehaviors$6daf897e[0] == ConstraintWidget.DimensionBehaviour.MATCH_PARENT$244891a3) {
            int width = this.container.getWidth() + x;
            this.container.horizontalRun.end.resolve(width);
            this.container.horizontalRun.dimension.resolve(width - x);
            measureWidgets();
            if (this.container.mListDimensionBehaviors$6daf897e[1] == ConstraintWidget.DimensionBehaviour.FIXED$244891a3 || this.container.mListDimensionBehaviors$6daf897e[1] == ConstraintWidget.DimensionBehaviour.MATCH_PARENT$244891a3) {
                int height = this.container.getHeight() + y;
                this.container.verticalRun.end.resolve(height);
                this.container.verticalRun.dimension.resolve(height - y);
            }
            measureWidgets();
            z2 = true;
        } else {
            z2 = false;
        }
        Iterator<WidgetRun> it3 = this.mRuns.iterator();
        while (it3.hasNext()) {
            WidgetRun next2 = it3.next();
            if (next2.widget != this.container || next2.resolved) {
                next2.applyToWidget();
            }
        }
        Iterator<WidgetRun> it4 = this.mRuns.iterator();
        while (it4.hasNext()) {
            WidgetRun next3 = it4.next();
            if (z2 || next3.widget != this.container) {
                if (!next3.start.resolved || ((!next3.end.resolved && !(next3 instanceof GuidelineReference)) || (!next3.dimension.resolved && !(next3 instanceof ChainRun) && !(next3 instanceof GuidelineReference)))) {
                    z3 = false;
                    break;
                }
            }
        }
        z3 = true;
        this.container.mListDimensionBehaviors$6daf897e[0] = dimensionBehaviour$7ae18b35;
        this.container.mListDimensionBehaviors$6daf897e[1] = dimensionBehaviour$7ae18b352;
        return z3;
    }

    public final boolean directMeasureSetup$138603() {
        if (this.mNeedBuildGraph) {
            Iterator<ConstraintWidget> it = this.container.mChildren.iterator();
            while (it.hasNext()) {
                ConstraintWidget next = it.next();
                next.ensureWidgetRuns();
                next.measured = false;
                next.horizontalRun.dimension.resolved = false;
                next.horizontalRun.resolved = false;
                next.horizontalRun.reset();
                next.verticalRun.dimension.resolved = false;
                next.verticalRun.resolved = false;
                next.verticalRun.reset();
            }
            this.container.ensureWidgetRuns();
            ConstraintWidgetContainer constraintWidgetContainer = this.container;
            constraintWidgetContainer.measured = false;
            constraintWidgetContainer.horizontalRun.dimension.resolved = false;
            this.container.horizontalRun.resolved = false;
            this.container.horizontalRun.reset();
            this.container.verticalRun.dimension.resolved = false;
            this.container.verticalRun.resolved = false;
            this.container.verticalRun.reset();
            buildGraph();
        }
        basicMeasureWidgets(this.mContainer);
        this.container.setX(0);
        this.container.setY(0);
        this.container.horizontalRun.start.resolve(0);
        this.container.verticalRun.start.resolve(0);
        return true;
    }

    public final boolean directMeasureWithOrientation(boolean z, int i) {
        boolean z2;
        boolean z3;
        boolean z4 = z & true;
        int dimensionBehaviour$7ae18b35 = this.container.getDimensionBehaviour$7ae18b35(0);
        int dimensionBehaviour$7ae18b352 = this.container.getDimensionBehaviour$7ae18b35(1);
        int x = this.container.getX();
        int y = this.container.getY();
        if (z4 && (dimensionBehaviour$7ae18b35 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3 || dimensionBehaviour$7ae18b352 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3)) {
            Iterator<WidgetRun> it = this.mRuns.iterator();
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
                if (z4 && dimensionBehaviour$7ae18b35 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3) {
                    ConstraintWidgetContainer constraintWidgetContainer = this.container;
                    constraintWidgetContainer.mListDimensionBehaviors$6daf897e[0] = ConstraintWidget.DimensionBehaviour.FIXED$244891a3;
                    ConstraintWidgetContainer constraintWidgetContainer2 = this.container;
                    constraintWidgetContainer2.setWidth(computeWrap(constraintWidgetContainer2, 0));
                    this.container.horizontalRun.dimension.resolve(this.container.getWidth());
                }
            } else if (z4 && dimensionBehaviour$7ae18b352 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3) {
                ConstraintWidgetContainer constraintWidgetContainer3 = this.container;
                constraintWidgetContainer3.mListDimensionBehaviors$6daf897e[1] = ConstraintWidget.DimensionBehaviour.FIXED$244891a3;
                ConstraintWidgetContainer constraintWidgetContainer4 = this.container;
                constraintWidgetContainer4.setHeight(computeWrap(constraintWidgetContainer4, 1));
                this.container.verticalRun.dimension.resolve(this.container.getHeight());
            }
        }
        if (i == 0) {
            if (this.container.mListDimensionBehaviors$6daf897e[0] == ConstraintWidget.DimensionBehaviour.FIXED$244891a3 || this.container.mListDimensionBehaviors$6daf897e[0] == ConstraintWidget.DimensionBehaviour.MATCH_PARENT$244891a3) {
                int width = this.container.getWidth() + x;
                this.container.horizontalRun.end.resolve(width);
                this.container.horizontalRun.dimension.resolve(width - x);
                z2 = true;
            }
            z2 = false;
        } else {
            if (this.container.mListDimensionBehaviors$6daf897e[1] == ConstraintWidget.DimensionBehaviour.FIXED$244891a3 || this.container.mListDimensionBehaviors$6daf897e[1] == ConstraintWidget.DimensionBehaviour.MATCH_PARENT$244891a3) {
                int height = this.container.getHeight() + y;
                this.container.verticalRun.end.resolve(height);
                this.container.verticalRun.dimension.resolve(height - y);
                z2 = true;
            }
            z2 = false;
        }
        measureWidgets();
        Iterator<WidgetRun> it2 = this.mRuns.iterator();
        while (it2.hasNext()) {
            WidgetRun next2 = it2.next();
            if (next2.orientation == i && (next2.widget != this.container || next2.resolved)) {
                next2.applyToWidget();
            }
        }
        Iterator<WidgetRun> it3 = this.mRuns.iterator();
        while (it3.hasNext()) {
            WidgetRun next3 = it3.next();
            if (next3.orientation == i && (z2 || next3.widget != this.container)) {
                if (!next3.start.resolved || !next3.end.resolved || (!(next3 instanceof ChainRun) && !next3.dimension.resolved)) {
                    z3 = false;
                    break;
                }
            }
        }
        z3 = true;
        this.container.mListDimensionBehaviors$6daf897e[0] = dimensionBehaviour$7ae18b35;
        this.container.mListDimensionBehaviors$6daf897e[1] = dimensionBehaviour$7ae18b352;
        return z3;
    }

    private void measure$7e807643(ConstraintWidget constraintWidget, int i, int i2, int i3, int i4) {
        BasicMeasure.Measure measure = this.mMeasure;
        measure.horizontalBehavior$244891a3 = i;
        measure.verticalBehavior$244891a3 = i3;
        measure.horizontalDimension = i2;
        measure.verticalDimension = i4;
        this.mMeasurer.measure(constraintWidget, measure);
        constraintWidget.setWidth(this.mMeasure.measuredWidth);
        constraintWidget.setHeight(this.mMeasure.measuredHeight);
        constraintWidget.setHasBaseline(this.mMeasure.measuredHasBaseline);
        constraintWidget.setBaselineDistance(this.mMeasure.measuredBaseline);
    }

    private boolean basicMeasureWidgets(ConstraintWidgetContainer constraintWidgetContainer) {
        int i;
        int i2;
        Iterator<ConstraintWidget> it = constraintWidgetContainer.mChildren.iterator();
        while (it.hasNext()) {
            ConstraintWidget next = it.next();
            int i3 = next.mListDimensionBehaviors$6daf897e[0];
            int i4 = next.mListDimensionBehaviors$6daf897e[1];
            if (next.getVisibility() == 8) {
                next.measured = true;
            } else {
                if (next.mMatchConstraintPercentWidth < 1.0f && i3 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3) {
                    next.mMatchConstraintDefaultWidth = 2;
                }
                if (next.mMatchConstraintPercentHeight < 1.0f && i4 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3) {
                    next.mMatchConstraintDefaultHeight = 2;
                }
                if (next.mDimensionRatio > MemoryProcessView.INVISIBLE_ALPHA) {
                    if (i3 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 && (i4 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3 || i4 == ConstraintWidget.DimensionBehaviour.FIXED$244891a3)) {
                        next.mMatchConstraintDefaultWidth = 3;
                    } else if (i4 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 && (i3 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3 || i3 == ConstraintWidget.DimensionBehaviour.FIXED$244891a3)) {
                        next.mMatchConstraintDefaultHeight = 3;
                    } else if (i3 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 && i4 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3) {
                        if (next.mMatchConstraintDefaultWidth == 0) {
                            next.mMatchConstraintDefaultWidth = 3;
                        }
                        if (next.mMatchConstraintDefaultHeight == 0) {
                            next.mMatchConstraintDefaultHeight = 3;
                        }
                    }
                }
                if (i3 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 && next.mMatchConstraintDefaultWidth == 1 && (next.mLeft.mTarget == null || next.mRight.mTarget == null)) {
                    i3 = ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3;
                }
                int i5 = i3;
                int i6 = (i4 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 && next.mMatchConstraintDefaultHeight == 1 && (next.mTop.mTarget == null || next.mBottom.mTarget == null)) ? ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3 : i4;
                next.horizontalRun.dimensionBehavior$244891a3 = i5;
                next.horizontalRun.matchConstraintsType = next.mMatchConstraintDefaultWidth;
                next.verticalRun.dimensionBehavior$244891a3 = i6;
                next.verticalRun.matchConstraintsType = next.mMatchConstraintDefaultHeight;
                if ((i5 == ConstraintWidget.DimensionBehaviour.MATCH_PARENT$244891a3 || i5 == ConstraintWidget.DimensionBehaviour.FIXED$244891a3 || i5 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3) && (i6 == ConstraintWidget.DimensionBehaviour.MATCH_PARENT$244891a3 || i6 == ConstraintWidget.DimensionBehaviour.FIXED$244891a3 || i6 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3)) {
                    int width = next.getWidth();
                    if (i5 == ConstraintWidget.DimensionBehaviour.MATCH_PARENT$244891a3) {
                        i = (constraintWidgetContainer.getWidth() - next.mLeft.mMargin) - next.mRight.mMargin;
                        i5 = ConstraintWidget.DimensionBehaviour.FIXED$244891a3;
                    } else {
                        i = width;
                    }
                    int height = next.getHeight();
                    if (i6 == ConstraintWidget.DimensionBehaviour.MATCH_PARENT$244891a3) {
                        i2 = (constraintWidgetContainer.getHeight() - next.mTop.mMargin) - next.mBottom.mMargin;
                        i6 = ConstraintWidget.DimensionBehaviour.FIXED$244891a3;
                    } else {
                        i2 = height;
                    }
                    measure$7e807643(next, i5, i, i6, i2);
                    next.horizontalRun.dimension.resolve(next.getWidth());
                    next.verticalRun.dimension.resolve(next.getHeight());
                    next.measured = true;
                } else {
                    if (i5 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 && (i6 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3 || i6 == ConstraintWidget.DimensionBehaviour.FIXED$244891a3)) {
                        if (next.mMatchConstraintDefaultWidth == 3) {
                            if (i6 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3) {
                                measure$7e807643(next, ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3, 0, ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3, 0);
                            }
                            int height2 = next.getHeight();
                            int i7 = (int) ((height2 * next.mDimensionRatio) + 0.5f);
                            int i8 = ConstraintWidget.DimensionBehaviour.FIXED$244891a3;
                            measure$7e807643(next, i8, i7, i8, height2);
                            next.horizontalRun.dimension.resolve(next.getWidth());
                            next.verticalRun.dimension.resolve(next.getHeight());
                            next.measured = true;
                        } else if (next.mMatchConstraintDefaultWidth == 1) {
                            measure$7e807643(next, ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3, 0, i6, 0);
                            next.horizontalRun.dimension.wrapValue = next.getWidth();
                        } else if (next.mMatchConstraintDefaultWidth == 2) {
                            if (constraintWidgetContainer.mListDimensionBehaviors$6daf897e[0] == ConstraintWidget.DimensionBehaviour.FIXED$244891a3 || constraintWidgetContainer.mListDimensionBehaviors$6daf897e[0] == ConstraintWidget.DimensionBehaviour.MATCH_PARENT$244891a3) {
                                measure$7e807643(next, ConstraintWidget.DimensionBehaviour.FIXED$244891a3, (int) ((next.mMatchConstraintPercentWidth * constraintWidgetContainer.getWidth()) + 0.5f), i6, next.getHeight());
                                next.horizontalRun.dimension.resolve(next.getWidth());
                                next.verticalRun.dimension.resolve(next.getHeight());
                                next.measured = true;
                            }
                        } else if (next.mListAnchors[0].mTarget == null || next.mListAnchors[1].mTarget == null) {
                            measure$7e807643(next, ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3, 0, i6, 0);
                            next.horizontalRun.dimension.resolve(next.getWidth());
                            next.verticalRun.dimension.resolve(next.getHeight());
                            next.measured = true;
                        }
                    }
                    if (i6 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 && (i5 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3 || i5 == ConstraintWidget.DimensionBehaviour.FIXED$244891a3)) {
                        if (next.mMatchConstraintDefaultHeight == 3) {
                            if (i5 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3) {
                                measure$7e807643(next, ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3, 0, ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3, 0);
                            }
                            int width2 = next.getWidth();
                            float f = next.mDimensionRatio;
                            if (next.getDimensionRatioSide() == -1) {
                                f = 1.0f / f;
                            }
                            int i9 = ConstraintWidget.DimensionBehaviour.FIXED$244891a3;
                            measure$7e807643(next, i9, width2, i9, (int) ((width2 * f) + 0.5f));
                            next.horizontalRun.dimension.resolve(next.getWidth());
                            next.verticalRun.dimension.resolve(next.getHeight());
                            next.measured = true;
                        } else if (next.mMatchConstraintDefaultHeight == 1) {
                            measure$7e807643(next, i5, 0, ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3, 0);
                            next.verticalRun.dimension.wrapValue = next.getHeight();
                        } else if (next.mMatchConstraintDefaultHeight == 2) {
                            if (constraintWidgetContainer.mListDimensionBehaviors$6daf897e[1] == ConstraintWidget.DimensionBehaviour.FIXED$244891a3 || constraintWidgetContainer.mListDimensionBehaviors$6daf897e[1] == ConstraintWidget.DimensionBehaviour.MATCH_PARENT$244891a3) {
                                measure$7e807643(next, i5, next.getWidth(), ConstraintWidget.DimensionBehaviour.FIXED$244891a3, (int) ((next.mMatchConstraintPercentHeight * constraintWidgetContainer.getHeight()) + 0.5f));
                                next.horizontalRun.dimension.resolve(next.getWidth());
                                next.verticalRun.dimension.resolve(next.getHeight());
                                next.measured = true;
                            }
                        } else if (next.mListAnchors[2].mTarget == null || next.mListAnchors[3].mTarget == null) {
                            measure$7e807643(next, ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3, 0, i6, 0);
                            next.horizontalRun.dimension.resolve(next.getWidth());
                            next.verticalRun.dimension.resolve(next.getHeight());
                            next.measured = true;
                        }
                    }
                    if (i5 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 && i6 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3) {
                        if (next.mMatchConstraintDefaultWidth == 1 || next.mMatchConstraintDefaultHeight == 1) {
                            measure$7e807643(next, ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3, 0, ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3, 0);
                            next.horizontalRun.dimension.wrapValue = next.getWidth();
                            next.verticalRun.dimension.wrapValue = next.getHeight();
                        } else if (next.mMatchConstraintDefaultHeight == 2 && next.mMatchConstraintDefaultWidth == 2 && constraintWidgetContainer.mListDimensionBehaviors$6daf897e[0] == ConstraintWidget.DimensionBehaviour.FIXED$244891a3 && constraintWidgetContainer.mListDimensionBehaviors$6daf897e[1] == ConstraintWidget.DimensionBehaviour.FIXED$244891a3) {
                            float f2 = next.mMatchConstraintPercentWidth;
                            int height3 = (int) ((next.mMatchConstraintPercentHeight * constraintWidgetContainer.getHeight()) + 0.5f);
                            int i10 = ConstraintWidget.DimensionBehaviour.FIXED$244891a3;
                            measure$7e807643(next, i10, (int) ((f2 * constraintWidgetContainer.getWidth()) + 0.5f), i10, height3);
                            next.horizontalRun.dimension.resolve(next.getWidth());
                            next.verticalRun.dimension.resolve(next.getHeight());
                            next.measured = true;
                        }
                    }
                }
            }
        }
        return false;
    }

    private void measureWidgets() {
        Iterator<ConstraintWidget> it = this.container.mChildren.iterator();
        while (it.hasNext()) {
            ConstraintWidget next = it.next();
            if (!next.measured) {
                boolean z = false;
                int i = next.mListDimensionBehaviors$6daf897e[0];
                int i2 = next.mListDimensionBehaviors$6daf897e[1];
                int i3 = next.mMatchConstraintDefaultWidth;
                int i4 = next.mMatchConstraintDefaultHeight;
                boolean z2 = i == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3 || (i == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 && i3 == 1);
                if (i2 == ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3 || (i2 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 && i4 == 1)) {
                    z = true;
                }
                boolean z3 = next.horizontalRun.dimension.resolved;
                boolean z4 = next.verticalRun.dimension.resolved;
                if (z3 && z4) {
                    measure$7e807643(next, ConstraintWidget.DimensionBehaviour.FIXED$244891a3, next.horizontalRun.dimension.value, ConstraintWidget.DimensionBehaviour.FIXED$244891a3, next.verticalRun.dimension.value);
                    next.measured = true;
                } else if (z3 && z) {
                    measure$7e807643(next, ConstraintWidget.DimensionBehaviour.FIXED$244891a3, next.horizontalRun.dimension.value, ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3, next.verticalRun.dimension.value);
                    if (i2 == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3) {
                        next.verticalRun.dimension.wrapValue = next.getHeight();
                    } else {
                        next.verticalRun.dimension.resolve(next.getHeight());
                        next.measured = true;
                    }
                } else if (z4 && z2) {
                    measure$7e807643(next, ConstraintWidget.DimensionBehaviour.WRAP_CONTENT$244891a3, next.horizontalRun.dimension.value, ConstraintWidget.DimensionBehaviour.FIXED$244891a3, next.verticalRun.dimension.value);
                    if (i == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3) {
                        next.horizontalRun.dimension.wrapValue = next.getWidth();
                    } else {
                        next.horizontalRun.dimension.resolve(next.getWidth());
                        next.measured = true;
                    }
                }
                if (next.measured && next.verticalRun.baselineDimension != null) {
                    next.verticalRun.baselineDimension.resolve(next.getBaselineDistance());
                }
            }
        }
    }

    public final void invalidateGraph() {
        this.mNeedBuildGraph = true;
    }

    public final void invalidateMeasures() {
        this.mNeedRedoMeasures = true;
    }

    private void buildGraph() {
        buildGraph(this.mRuns);
        this.mGroups.clear();
        Grouping.index = 0;
        findGroup(this.container.horizontalRun, 0, this.mGroups);
        findGroup(this.container.verticalRun, 1, this.mGroups);
        this.mNeedBuildGraph = false;
    }

    private void buildGraph(ArrayList<WidgetRun> arrayList) {
        arrayList.clear();
        this.mContainer.horizontalRun.clear();
        this.mContainer.verticalRun.clear();
        arrayList.add(this.mContainer.horizontalRun);
        arrayList.add(this.mContainer.verticalRun);
        Iterator<ConstraintWidget> it = this.mContainer.mChildren.iterator();
        HashSet hashSet = null;
        while (it.hasNext()) {
            ConstraintWidget next = it.next();
            if (next instanceof Guideline) {
                arrayList.add(new GuidelineReference(next));
            } else {
                if (next.isInHorizontalChain()) {
                    if (next.horizontalChainRun == null) {
                        next.horizontalChainRun = new ChainRun(next, 0);
                    }
                    if (hashSet == null) {
                        hashSet = new HashSet();
                    }
                    hashSet.add(next.horizontalChainRun);
                } else {
                    arrayList.add(next.horizontalRun);
                }
                if (next.isInVerticalChain()) {
                    if (next.verticalChainRun == null) {
                        next.verticalChainRun = new ChainRun(next, 1);
                    }
                    if (hashSet == null) {
                        hashSet = new HashSet();
                    }
                    hashSet.add(next.verticalChainRun);
                } else {
                    arrayList.add(next.verticalRun);
                }
                if (next instanceof HelperWidget) {
                    arrayList.add(new HelperReferences(next));
                }
            }
        }
        if (hashSet != null) {
            arrayList.addAll(hashSet);
        }
        Iterator<WidgetRun> it2 = arrayList.iterator();
        while (it2.hasNext()) {
            it2.next().clear();
        }
        Iterator<WidgetRun> it3 = arrayList.iterator();
        while (it3.hasNext()) {
            WidgetRun next2 = it3.next();
            if (next2.widget != this.mContainer) {
                next2.apply();
            }
        }
    }

    private void applyGroup$6cca17f9$1ad01f58(DependencyNode dependencyNode, int i, DependencyNode dependencyNode2, ArrayList<Grouping> arrayList, Grouping grouping) {
        WidgetRun widgetRun = dependencyNode.run;
        if (widgetRun.runGroup$70d3a160 != null || widgetRun == this.container.horizontalRun || widgetRun == this.container.verticalRun) {
            return;
        }
        if (grouping == null) {
            grouping = new Grouping(widgetRun);
            arrayList.add(grouping);
        }
        widgetRun.runGroup$70d3a160 = grouping;
        grouping.add(widgetRun);
        for (ProducerContext producerContext : widgetRun.start.dependencies) {
            if (producerContext instanceof DependencyNode) {
                applyGroup$6cca17f9$1ad01f58((DependencyNode) producerContext, i, dependencyNode2, arrayList, grouping);
            }
        }
        for (ProducerContext producerContext2 : widgetRun.end.dependencies) {
            if (producerContext2 instanceof DependencyNode) {
                applyGroup$6cca17f9$1ad01f58((DependencyNode) producerContext2, i, dependencyNode2, arrayList, grouping);
            }
        }
        if (i == 1 && (widgetRun instanceof VerticalWidgetRun)) {
            for (ProducerContext producerContext3 : ((VerticalWidgetRun) widgetRun).baseline.dependencies) {
                if (producerContext3 instanceof DependencyNode) {
                    applyGroup$6cca17f9$1ad01f58((DependencyNode) producerContext3, i, dependencyNode2, arrayList, grouping);
                }
            }
        }
        Iterator<DependencyNode> it = widgetRun.start.targets.iterator();
        while (it.hasNext()) {
            applyGroup$6cca17f9$1ad01f58(it.next(), i, dependencyNode2, arrayList, grouping);
        }
        Iterator<DependencyNode> it2 = widgetRun.end.targets.iterator();
        while (it2.hasNext()) {
            applyGroup$6cca17f9$1ad01f58(it2.next(), i, dependencyNode2, arrayList, grouping);
        }
        if (i == 1 && (widgetRun instanceof VerticalWidgetRun)) {
            Iterator<DependencyNode> it3 = ((VerticalWidgetRun) widgetRun).baseline.targets.iterator();
            while (it3.hasNext()) {
                applyGroup$6cca17f9$1ad01f58(it3.next(), i, dependencyNode2, arrayList, grouping);
            }
        }
    }

    private void findGroup(WidgetRun widgetRun, int i, ArrayList<Grouping> arrayList) {
        for (ProducerContext producerContext : widgetRun.start.dependencies) {
            if (producerContext instanceof DependencyNode) {
                applyGroup$6cca17f9$1ad01f58((DependencyNode) producerContext, i, widgetRun.end, arrayList, null);
            } else if (producerContext instanceof WidgetRun) {
                applyGroup$6cca17f9$1ad01f58(((WidgetRun) producerContext).start, i, widgetRun.end, arrayList, null);
            }
        }
        for (ProducerContext producerContext2 : widgetRun.end.dependencies) {
            if (producerContext2 instanceof DependencyNode) {
                applyGroup$6cca17f9$1ad01f58((DependencyNode) producerContext2, i, widgetRun.start, arrayList, null);
            } else if (producerContext2 instanceof WidgetRun) {
                applyGroup$6cca17f9$1ad01f58(((WidgetRun) producerContext2).end, i, widgetRun.start, arrayList, null);
            }
        }
        if (i == 1) {
            for (ProducerContext producerContext3 : ((VerticalWidgetRun) widgetRun).baseline.dependencies) {
                if (producerContext3 instanceof DependencyNode) {
                    applyGroup$6cca17f9$1ad01f58((DependencyNode) producerContext3, i, null, arrayList, null);
                }
            }
        }
    }

    public static boolean isFromSource$2ba31efd(MotionEvent motionEvent) {
        return (motionEvent.getSource() & 8194) == 8194;
    }

    private DependencyGraph() {
    }
}
