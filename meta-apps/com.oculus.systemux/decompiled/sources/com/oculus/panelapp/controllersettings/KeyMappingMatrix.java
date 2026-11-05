package com.oculus.panelapp.controllersettings;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.ControllerKey;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.function.Function;
import java.util.stream.Collectors;
import java.util.stream.IntStream;
import java.util.stream.Stream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class KeyMappingMatrix {
    private static final int[][] mappingMatrix = {new int[]{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0}, new int[]{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0}, new int[]{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0}, new int[]{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0}, new int[]{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0}, new int[]{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0}, new int[]{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0}, new int[]{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0}, new int[]{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0}, new int[]{1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0}, new int[]{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1}, new int[]{0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1}};
    private final Map<ControllerKey, Set<ControllerKey>> validMapping = new HashMap();

    /* JADX INFO: Access modifiers changed from: private */
    public List<ControllerKey> getMappingList(ControllerKey controllerKey) {
        return new ArrayList(getPossibleMapping(controllerKey));
    }

    public KeyMappingMatrix() {
        for (ControllerKey controllerKey : ControllerKey.values()) {
            HashSet hashSet = new HashSet();
            for (ControllerKey controllerKey2 : ControllerKey.values()) {
                if (mappingMatrix[controllerKey.getValue()][controllerKey2.getValue()] == 1) {
                    hashSet.add(controllerKey2);
                }
            }
            this.validMapping.put(controllerKey, hashSet);
        }
    }

    public Set<ControllerKey> getPossibleMapping(ControllerKey controllerKey) {
        return this.validMapping.getOrDefault(controllerKey, new HashSet());
    }

    @Nullable
    public Map<ControllerKey, List<ControllerKey>> getMapOfPossibleMappings() {
        final List listAsList = Arrays.asList(ControllerKey.values());
        final List list = (List) listAsList.stream().map(new Function() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$KeyMappingMatrix$S6myA8fCparAxcPIiXTk4hmmNfc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return this.f$0.getMappingList((ControllerKey) obj);
            }
        }).collect(Collectors.toList());
        Stream<Integer> streamBoxed = IntStream.range(0, listAsList.size()).boxed();
        listAsList.getClass();
        Function function = new Function() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$TyMp7QbYZYQpth6DY1iEy5iV_B4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (ControllerKey) listAsList.get(((Integer) obj).intValue());
            }
        };
        list.getClass();
        return (Map) streamBoxed.collect(Collectors.toMap(function, new Function() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$1y_xdlWADn1I1M_uD_7RqNqZWpw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (List) list.get(((Integer) obj).intValue());
            }
        }));
    }
}
