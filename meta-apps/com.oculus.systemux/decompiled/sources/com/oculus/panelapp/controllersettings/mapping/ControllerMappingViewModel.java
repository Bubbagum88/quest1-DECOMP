package com.oculus.panelapp.controllersettings.mapping;

import android.content.res.Resources;
import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import androidx.databinding.BindingAdapter;
import androidx.databinding.library.baseAdapters.BR;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.ControllerKey;
import com.oculus.ocui.OCSelect;
import com.oculus.panelapp.controllersettings.KeyMappingMatrix;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.function.Function;
import java.util.stream.Collectors;
import java.util.stream.IntStream;
import java.util.stream.Stream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerMappingViewModel extends BaseObservable {
    private static final String EMPTY_MAPPING = "empty";
    private static final Map<ControllerKey, ControllerKey> currSelections;
    private static final KeyMappingMatrix keyMappingMatrix = new KeyMappingMatrix();
    private static final Map<ControllerKey, List<ControllerKey>> possibleMappings;
    private int currMappingMode;
    private boolean isDuplicateMapping;
    private boolean isLeftEnabled;
    private boolean isRightEnabled;
    private boolean isTriggerMissing;
    private boolean isValidMapping;
    private final Map<ControllerKey, ControllerKey> mappedKeys = new HashMap();

    static {
        Map<ControllerKey, List<ControllerKey>> mapOfPossibleMappings = keyMappingMatrix.getMapOfPossibleMappings();
        mapOfPossibleMappings.getClass();
        possibleMappings = mapOfPossibleMappings;
        currSelections = new HashMap();
    }

    public void setDuplicateMapping(boolean z) {
        this.isDuplicateMapping = z;
        notifyPropertyChanged(BR.duplicateMapping);
    }

    public void setTriggerMissing(boolean z) {
        this.isTriggerMissing = z;
        notifyPropertyChanged(BR.triggerMissing);
    }

    public void setValidMapping(boolean z) {
        this.isValidMapping = z;
        notifyPropertyChanged(BR.validMapping);
    }

    public void setMappedKey(ControllerKey controllerKey, @Nullable ControllerKey controllerKey2) {
        this.mappedKeys.put(controllerKey, controllerKey2);
        notifyPropertyChanged(BR.mappedKeys);
    }

    public void setCurrMappingMode(int i) {
        this.currMappingMode = i;
        this.isLeftEnabled = i != 2;
        this.isRightEnabled = i != 1;
        notifyPropertyChanged(BR.currMappingMode);
        notifyPropertyChanged(BR.leftEnabled);
        notifyPropertyChanged(BR.rightEnabled);
    }

    @BindingAdapter
    public static void initializeMappingList(final OCSelect<ControllerKey> oCSelect, List<ControllerKey> list, final ControllerKey controllerKey, ControllerKey controllerKey2) throws Resources.NotFoundException {
        final ArrayList arrayList = new ArrayList(list);
        final List list2 = (List) arrayList.stream().map(new Function() { // from class: com.oculus.panelapp.controllersettings.mapping.-$$Lambda$MKnzT8HwIexS-HvmoX0nb6m79DI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((ControllerKey) obj).toString();
            }
        }).collect(Collectors.toList());
        Stream<Integer> streamBoxed = IntStream.range(0, arrayList.size()).boxed();
        arrayList.getClass();
        Function function = new Function() { // from class: com.oculus.panelapp.controllersettings.mapping.-$$Lambda$TyMp7QbYZYQpth6DY1iEy5iV_B4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (ControllerKey) arrayList.get(((Integer) obj).intValue());
            }
        };
        list2.getClass();
        Map<ControllerKey, ?> map = (Map) streamBoxed.collect(Collectors.toMap(function, new Function() { // from class: com.oculus.panelapp.controllersettings.mapping.-$$Lambda$l-UBLmdkDfHm_2mr4tZr1Iy16wk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (String) list2.get(((Integer) obj).intValue());
            }
        }));
        arrayList.add(null);
        map.put(null, EMPTY_MAPPING);
        currSelections.put(controllerKey, controllerKey2);
        oCSelect.setItems(arrayList);
        oCSelect.setTitleMap(map);
        oCSelect.setSelectedItem(controllerKey2);
        oCSelect.setOnItemClick(new Function() { // from class: com.oculus.panelapp.controllersettings.mapping.-$$Lambda$ControllerMappingViewModel$CaKGaOZzwo-9BOH8WD47m3ARBHI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ControllerMappingViewModel.lambda$initializeMappingList$0(oCSelect, controllerKey, (ControllerKey) obj);
            }
        });
    }

    static /* synthetic */ Object lambda$initializeMappingList$0(OCSelect oCSelect, ControllerKey controllerKey, ControllerKey controllerKey2) throws Resources.NotFoundException {
        oCSelect.setSelectedItem(controllerKey2);
        currSelections.put(controllerKey, controllerKey2);
        return null;
    }

    @Bindable
    public boolean isDuplicateMapping() {
        return this.isDuplicateMapping;
    }

    @Bindable
    public boolean isTriggerMissing() {
        return this.isTriggerMissing;
    }

    @Bindable
    public boolean isValidMapping() {
        return this.isValidMapping;
    }

    @Bindable
    public boolean isLeftEnabled() {
        return this.isLeftEnabled;
    }

    @Bindable
    public boolean isRightEnabled() {
        return this.isRightEnabled;
    }

    @Bindable
    public Map<ControllerKey, ControllerKey> getMappedKeys() {
        return this.mappedKeys;
    }

    @Bindable
    public Map<ControllerKey, List<ControllerKey>> getPossibleMappings() {
        return possibleMappings;
    }

    @Bindable
    public int getCurrMappingMode() {
        return this.currMappingMode;
    }

    public Map<ControllerKey, ControllerKey> getSelections() {
        return currSelections;
    }
}
